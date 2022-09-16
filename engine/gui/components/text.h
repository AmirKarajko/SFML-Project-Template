#ifndef TEXT_H
#define TEXT_H

#include "../../assets/font.h"

class Text
{
private:
    std::string str;
    sf::Vector2f position;
    sf::Texture texture;

    sf::Sprite spriteA;
    sf::Sprite spriteB;
    sf::Sprite spriteC;
    sf::Sprite spriteD;
    sf::Sprite spriteE;
    sf::Sprite spriteF;
    sf::Sprite spriteG;
    sf::Sprite spriteH;
    sf::Sprite spriteI;
    sf::Sprite spriteJ;
    sf::Sprite spriteK;
    sf::Sprite spriteL;
    sf::Sprite spriteM;
    sf::Sprite spriteN;
    sf::Sprite spriteO;
    sf::Sprite spriteP;
    sf::Sprite spriteQ;
    sf::Sprite spriteR;
    sf::Sprite spriteS;
    sf::Sprite spriteT;
    sf::Sprite spriteU;
    sf::Sprite spriteV;
    sf::Sprite spriteW;
    sf::Sprite spriteX;
    sf::Sprite spriteY;
    sf::Sprite spriteZ;
    sf::Sprite spritePoint;
    sf::Sprite spriteComma;
    sf::Sprite spriteApostrophe;
    sf::Sprite spriteExclamation_mark;
    sf::Sprite spriteHash;
    sf::Sprite spriteColon;
    sf::Sprite spriteNum1;
    sf::Sprite spriteNum2;
    sf::Sprite spriteNum3;
    sf::Sprite spriteNum4;
    sf::Sprite spriteNum5;
    sf::Sprite spriteNum6;
    sf::Sprite spriteNum7;
    sf::Sprite spriteNum8;
    sf::Sprite spriteNum9;
    sf::Sprite spriteNum0;
    sf::Sprite spriteCopyright_c;
    sf::Sprite spriteStar;
    sf::Sprite spriteMinus;
    sf::Sprite spriteQuote;
    sf::Sprite spriteQuestion;
    sf::Sprite spriteSpace;

    std::vector<sf::Sprite> sprite;

    void generator()
    {
        sprite.clear();

        for (std::string::size_type i = 0; i < str.size(); i++)
        {
            switch(str[i])
            {
            case 'A':
                sprite.push_back(sf::Sprite(spriteA));
                break;
            case 'B':
                sprite.push_back(sf::Sprite(spriteB));
                break;
            case 'C':
                sprite.push_back(sf::Sprite(spriteC));
                break;
            case 'D':
                sprite.push_back(sf::Sprite(spriteD));
                break;
            case 'E':
                sprite.push_back(sf::Sprite(spriteE));
                break;
            case 'F':
                sprite.push_back(sf::Sprite(spriteF));
                break;
            case 'G':
                sprite.push_back(sf::Sprite(spriteG));
                break;
            case 'H':
                sprite.push_back(sf::Sprite(spriteH));
                break;
            case 'I':
                sprite.push_back(sf::Sprite(spriteI));
                break;
            case 'J':
                sprite.push_back(sf::Sprite(spriteJ));
                break;
            case 'K':
                sprite.push_back(sf::Sprite(spriteK));
                break;
            case 'L':
                sprite.push_back(sf::Sprite(spriteL));
                break;
            case 'M':
                sprite.push_back(sf::Sprite(spriteM));
                break;
            case 'N':
                sprite.push_back(sf::Sprite(spriteN));
                break;
            case 'O':
                sprite.push_back(sf::Sprite(spriteO));
                break;
            case 'P':
                sprite.push_back(sf::Sprite(spriteP));
                break;
            case 'Q':
                sprite.push_back(sf::Sprite(spriteQ));
                break;
            case 'R':
                sprite.push_back(sf::Sprite(spriteR));
                break;
            case 'S':
                sprite.push_back(sf::Sprite(spriteS));
                break;
            case 'T':
                sprite.push_back(sf::Sprite(spriteT));
                break;
            case 'U':
                sprite.push_back(sf::Sprite(spriteU));
                break;
            case 'V':
                sprite.push_back(sf::Sprite(spriteV));
                break;
            case 'W':
                sprite.push_back(sf::Sprite(spriteW));
                break;
            case 'X':
                sprite.push_back(sf::Sprite(spriteX));
                break;
            case 'Y':
                sprite.push_back(sf::Sprite(spriteY));
                break;
            case 'Z':
                sprite.push_back(sf::Sprite(spriteZ));
                break;
            case '.':
                sprite.push_back(sf::Sprite(spritePoint));
                break;
            case ',':
                sprite.push_back(sf::Sprite(spriteComma));
                break;
            case '\'':
                sprite.push_back(sf::Sprite(spriteApostrophe));
                break;
            case '!':
                sprite.push_back(sf::Sprite(spriteExclamation_mark));
                break;
            case '#':
                sprite.push_back(sf::Sprite(spriteHash));
                break;
            case ':':
                sprite.push_back(sf::Sprite(spriteColon));
                break;
            case '1':
                sprite.push_back(sf::Sprite(spriteNum1));
                break;
            case '2':
                sprite.push_back(sf::Sprite(spriteNum2));
                break;
            case '3':
                sprite.push_back(sf::Sprite(spriteNum3));
                break;
            case '4':
                sprite.push_back(sf::Sprite(spriteNum4));
                break;
            case '5':
                sprite.push_back(sf::Sprite(spriteNum5));
                break;
            case '6':
                sprite.push_back(sf::Sprite(spriteNum6));
                break;
            case '7':
                sprite.push_back(sf::Sprite(spriteNum7));
                break;
            case '8':
                sprite.push_back(sf::Sprite(spriteNum8));
                break;
            case '9':
                sprite.push_back(sf::Sprite(spriteNum9));
                break;
            case '0':
                sprite.push_back(sf::Sprite(spriteNum0));
                break;
            case '©':
                sprite.push_back(sf::Sprite(spriteCopyright_c));
                break;
            case '*':
                sprite.push_back(sf::Sprite(spriteStar));
                break;
            case '-':
                sprite.push_back(sf::Sprite(spriteMinus));
                break;
            case '"':
                sprite.push_back(sf::Sprite(spriteQuote));
                break;
            case '?':
                sprite.push_back(sf::Sprite(spriteQuestion));
                break;
            case ' ':
                sprite.push_back(sf::Sprite(spriteSpace));
                break;
            default:
                break;
            }
        }
    }

public:
    Text(std::string str, sf::Vector2f position)
    {
        this->str = str;
        this->position = position;

        texture.loadFromMemory(sprites_font_png, sprites_font_png_size);

        spriteA = sf::Sprite(texture, sf::IntRect(sf::Vector2i(2, 2), sf::Vector2i(8, 8)));
        spriteB = sf::Sprite(texture, sf::IntRect(sf::Vector2i(11, 2), sf::Vector2i(8, 8)));
        spriteC = sf::Sprite(texture, sf::IntRect(sf::Vector2i(20, 2), sf::Vector2i(8, 8)));
        spriteD = sf::Sprite(texture, sf::IntRect(sf::Vector2i(29, 2), sf::Vector2i(8, 8)));
        spriteE = sf::Sprite(texture, sf::IntRect(sf::Vector2i(38, 2), sf::Vector2i(8, 8)));
        spriteF = sf::Sprite(texture, sf::IntRect(sf::Vector2i(47, 2), sf::Vector2i(8, 8)));
        spriteG = sf::Sprite(texture, sf::IntRect(sf::Vector2i(56, 2), sf::Vector2i(8, 8)));
        spriteH = sf::Sprite(texture, sf::IntRect(sf::Vector2i(65, 2), sf::Vector2i(8, 8)));
        spriteI = sf::Sprite(texture, sf::IntRect(sf::Vector2i(74, 2), sf::Vector2i(8, 8)));
        spriteJ = sf::Sprite(texture, sf::IntRect(sf::Vector2i(83, 2), sf::Vector2i(8, 8)));
        spriteK = sf::Sprite(texture, sf::IntRect(sf::Vector2i(92, 2), sf::Vector2i(8, 8)));
        spriteL = sf::Sprite(texture, sf::IntRect(sf::Vector2i(101, 2), sf::Vector2i(8, 8)));
        spriteM = sf::Sprite(texture, sf::IntRect(sf::Vector2i(110, 2), sf::Vector2i(8, 8)));
        spriteN = sf::Sprite(texture, sf::IntRect(sf::Vector2i(119, 2), sf::Vector2i(8, 8)));
        spriteO = sf::Sprite(texture, sf::IntRect(sf::Vector2i(2, 11), sf::Vector2i(8, 8)));
        spriteP = sf::Sprite(texture, sf::IntRect(sf::Vector2i(11, 11), sf::Vector2i(8, 8)));
        spriteQ = sf::Sprite(texture, sf::IntRect(sf::Vector2i(20, 11), sf::Vector2i(8, 8)));
        spriteR = sf::Sprite(texture, sf::IntRect(sf::Vector2i(29, 11), sf::Vector2i(8, 8)));
        spriteS = sf::Sprite(texture, sf::IntRect(sf::Vector2i(38, 11), sf::Vector2i(8, 8)));
        spriteT = sf::Sprite(texture, sf::IntRect(sf::Vector2i(47, 11), sf::Vector2i(8, 8)));
        spriteU = sf::Sprite(texture, sf::IntRect(sf::Vector2i(56, 11), sf::Vector2i(8, 8)));
        spriteV = sf::Sprite(texture, sf::IntRect(sf::Vector2i(65, 11), sf::Vector2i(8, 8)));
        spriteW = sf::Sprite(texture, sf::IntRect(sf::Vector2i(74, 11), sf::Vector2i(8, 8)));
        spriteX = sf::Sprite(texture, sf::IntRect(sf::Vector2i(83, 11), sf::Vector2i(8, 8)));
        spriteY = sf::Sprite(texture, sf::IntRect(sf::Vector2i(92, 11), sf::Vector2i(8, 8)));
        spriteZ = sf::Sprite(texture, sf::IntRect(sf::Vector2i(101, 11), sf::Vector2i(8, 8)));
        spritePoint = sf::Sprite(texture, sf::IntRect(sf::Vector2i(110, 11), sf::Vector2i(8, 8)));
        spriteComma = sf::Sprite(texture, sf::IntRect(sf::Vector2i(119, 11), sf::Vector2i(8, 8)));
        spriteApostrophe = sf::Sprite(texture, sf::IntRect(sf::Vector2i(2, 19), sf::Vector2i(8, 8)));
        spriteExclamation_mark = sf::Sprite(texture, sf::IntRect(sf::Vector2i(11, 20), sf::Vector2i(8, 8)));
        spriteHash = sf::Sprite(texture, sf::IntRect(sf::Vector2i(20, 20), sf::Vector2i(8, 8)));
        spriteColon = sf::Sprite(texture, sf::IntRect(sf::Vector2i(29, 20), sf::Vector2i(8, 8)));
        spriteNum1 = sf::Sprite(texture, sf::IntRect(sf::Vector2i(38, 20), sf::Vector2i(8, 8)));
        spriteNum2 = sf::Sprite(texture, sf::IntRect(sf::Vector2i(47, 20), sf::Vector2i(8, 8)));
        spriteNum3 = sf::Sprite(texture, sf::IntRect(sf::Vector2i(56, 20), sf::Vector2i(8, 8)));
        spriteNum4 = sf::Sprite(texture, sf::IntRect(sf::Vector2i(65, 20), sf::Vector2i(8, 8)));
        spriteNum5 = sf::Sprite(texture, sf::IntRect(sf::Vector2i(74, 20), sf::Vector2i(8, 8)));
        spriteNum6 = sf::Sprite(texture, sf::IntRect(sf::Vector2i(83, 20), sf::Vector2i(8, 8)));
        spriteNum7 = sf::Sprite(texture, sf::IntRect(sf::Vector2i(92, 20), sf::Vector2i(8, 8)));
        spriteNum8 = sf::Sprite(texture, sf::IntRect(sf::Vector2i(101, 20), sf::Vector2i(8, 8)));
        spriteNum9 = sf::Sprite(texture, sf::IntRect(sf::Vector2i(110, 20), sf::Vector2i(8, 8)));
        spriteNum0 = sf::Sprite(texture, sf::IntRect(sf::Vector2i(119, 20), sf::Vector2i(8, 8)));
        spriteCopyright_c = sf::Sprite(texture, sf::IntRect(sf::Vector2i(2, 28), sf::Vector2i(8, 8)));
        spriteStar = sf::Sprite(texture, sf::IntRect(sf::Vector2i(11, 28), sf::Vector2i(8, 8)));
        spriteMinus = sf::Sprite(texture, sf::IntRect(sf::Vector2i(20, 28), sf::Vector2i(8, 8)));
        spriteQuote = sf::Sprite(texture, sf::IntRect(sf::Vector2i(29, 28), sf::Vector2i(8, 8)));
        spriteQuestion = sf::Sprite(texture, sf::IntRect(sf::Vector2i(37, 28), sf::Vector2i(8, 8)));
        spriteSpace = sf::Sprite(texture, sf::IntRect(sf::Vector2i(45, 28), sf::Vector2i(8, 8)));

        generator();

        update();
    }

    void setText(std::string text)
    {
        this->str = text;

        generator();

        update();
    }

    void update()
    {
        for (int i = 0; i < sprite.size(); i++)
        {
            sprite[i].setPosition(sf::Vector2f(this->position.x + (i * 8), this->position.y));
        }
    }

    void draw(sf::RenderWindow &window)
    {
        for(int i = 0; i < sprite.size(); i++)
        {
            sprite[i].setTexture(texture);
            window.draw(sprite[i]);
        }
    }
};

#endif
