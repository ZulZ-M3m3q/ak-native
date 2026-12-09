#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001CF8A4
// Address: 0x1cf8a4 - 0x1cfabc
void sub_001CF8A4_0x1cf8a4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF8A4_0x1cf8a4");
#endif

    switch (ctx->pc) {
        case 0x1cf8a4u: goto label_1cf8a4;
        case 0x1cf8a8u: goto label_1cf8a8;
        case 0x1cf8acu: goto label_1cf8ac;
        case 0x1cf8b0u: goto label_1cf8b0;
        case 0x1cf8b4u: goto label_1cf8b4;
        case 0x1cf8b8u: goto label_1cf8b8;
        case 0x1cf8bcu: goto label_1cf8bc;
        case 0x1cf8c0u: goto label_1cf8c0;
        case 0x1cf8c4u: goto label_1cf8c4;
        case 0x1cf8c8u: goto label_1cf8c8;
        case 0x1cf8ccu: goto label_1cf8cc;
        case 0x1cf8d0u: goto label_1cf8d0;
        case 0x1cf8d4u: goto label_1cf8d4;
        case 0x1cf8d8u: goto label_1cf8d8;
        case 0x1cf8dcu: goto label_1cf8dc;
        case 0x1cf8e0u: goto label_1cf8e0;
        case 0x1cf8e4u: goto label_1cf8e4;
        case 0x1cf8e8u: goto label_1cf8e8;
        case 0x1cf8ecu: goto label_1cf8ec;
        case 0x1cf8f0u: goto label_1cf8f0;
        case 0x1cf8f4u: goto label_1cf8f4;
        case 0x1cf8f8u: goto label_1cf8f8;
        case 0x1cf8fcu: goto label_1cf8fc;
        case 0x1cf900u: goto label_1cf900;
        case 0x1cf904u: goto label_1cf904;
        case 0x1cf908u: goto label_1cf908;
        case 0x1cf90cu: goto label_1cf90c;
        case 0x1cf910u: goto label_1cf910;
        case 0x1cf914u: goto label_1cf914;
        case 0x1cf918u: goto label_1cf918;
        case 0x1cf91cu: goto label_1cf91c;
        case 0x1cf920u: goto label_1cf920;
        case 0x1cf924u: goto label_1cf924;
        case 0x1cf928u: goto label_1cf928;
        case 0x1cf92cu: goto label_1cf92c;
        case 0x1cf930u: goto label_1cf930;
        case 0x1cf934u: goto label_1cf934;
        case 0x1cf938u: goto label_1cf938;
        case 0x1cf93cu: goto label_1cf93c;
        case 0x1cf940u: goto label_1cf940;
        case 0x1cf944u: goto label_1cf944;
        case 0x1cf948u: goto label_1cf948;
        case 0x1cf94cu: goto label_1cf94c;
        case 0x1cf950u: goto label_1cf950;
        case 0x1cf954u: goto label_1cf954;
        case 0x1cf958u: goto label_1cf958;
        case 0x1cf95cu: goto label_1cf95c;
        case 0x1cf960u: goto label_1cf960;
        case 0x1cf964u: goto label_1cf964;
        case 0x1cf968u: goto label_1cf968;
        case 0x1cf96cu: goto label_1cf96c;
        case 0x1cf970u: goto label_1cf970;
        case 0x1cf974u: goto label_1cf974;
        case 0x1cf978u: goto label_1cf978;
        case 0x1cf97cu: goto label_1cf97c;
        case 0x1cf980u: goto label_1cf980;
        case 0x1cf984u: goto label_1cf984;
        case 0x1cf988u: goto label_1cf988;
        case 0x1cf98cu: goto label_1cf98c;
        case 0x1cf990u: goto label_1cf990;
        case 0x1cf994u: goto label_1cf994;
        case 0x1cf998u: goto label_1cf998;
        case 0x1cf99cu: goto label_1cf99c;
        case 0x1cf9a0u: goto label_1cf9a0;
        case 0x1cf9a4u: goto label_1cf9a4;
        case 0x1cf9a8u: goto label_1cf9a8;
        case 0x1cf9acu: goto label_1cf9ac;
        case 0x1cf9b0u: goto label_1cf9b0;
        case 0x1cf9b4u: goto label_1cf9b4;
        case 0x1cf9b8u: goto label_1cf9b8;
        case 0x1cf9bcu: goto label_1cf9bc;
        case 0x1cf9c0u: goto label_1cf9c0;
        case 0x1cf9c4u: goto label_1cf9c4;
        case 0x1cf9c8u: goto label_1cf9c8;
        case 0x1cf9ccu: goto label_1cf9cc;
        case 0x1cf9d0u: goto label_1cf9d0;
        case 0x1cf9d4u: goto label_1cf9d4;
        case 0x1cf9d8u: goto label_1cf9d8;
        case 0x1cf9dcu: goto label_1cf9dc;
        case 0x1cf9e0u: goto label_1cf9e0;
        case 0x1cf9e4u: goto label_1cf9e4;
        case 0x1cf9e8u: goto label_1cf9e8;
        case 0x1cf9ecu: goto label_1cf9ec;
        case 0x1cf9f0u: goto label_1cf9f0;
        case 0x1cf9f4u: goto label_1cf9f4;
        case 0x1cf9f8u: goto label_1cf9f8;
        case 0x1cf9fcu: goto label_1cf9fc;
        case 0x1cfa00u: goto label_1cfa00;
        case 0x1cfa04u: goto label_1cfa04;
        case 0x1cfa08u: goto label_1cfa08;
        case 0x1cfa0cu: goto label_1cfa0c;
        case 0x1cfa10u: goto label_1cfa10;
        case 0x1cfa14u: goto label_1cfa14;
        case 0x1cfa18u: goto label_1cfa18;
        case 0x1cfa1cu: goto label_1cfa1c;
        case 0x1cfa20u: goto label_1cfa20;
        case 0x1cfa24u: goto label_1cfa24;
        case 0x1cfa28u: goto label_1cfa28;
        case 0x1cfa2cu: goto label_1cfa2c;
        case 0x1cfa30u: goto label_1cfa30;
        case 0x1cfa34u: goto label_1cfa34;
        case 0x1cfa38u: goto label_1cfa38;
        case 0x1cfa3cu: goto label_1cfa3c;
        case 0x1cfa40u: goto label_1cfa40;
        case 0x1cfa44u: goto label_1cfa44;
        case 0x1cfa48u: goto label_1cfa48;
        case 0x1cfa4cu: goto label_1cfa4c;
        case 0x1cfa50u: goto label_1cfa50;
        case 0x1cfa54u: goto label_1cfa54;
        case 0x1cfa58u: goto label_1cfa58;
        case 0x1cfa5cu: goto label_1cfa5c;
        case 0x1cfa60u: goto label_1cfa60;
        case 0x1cfa64u: goto label_1cfa64;
        case 0x1cfa68u: goto label_1cfa68;
        case 0x1cfa6cu: goto label_1cfa6c;
        case 0x1cfa70u: goto label_1cfa70;
        case 0x1cfa74u: goto label_1cfa74;
        case 0x1cfa78u: goto label_1cfa78;
        case 0x1cfa7cu: goto label_1cfa7c;
        case 0x1cfa80u: goto label_1cfa80;
        case 0x1cfa84u: goto label_1cfa84;
        case 0x1cfa88u: goto label_1cfa88;
        case 0x1cfa8cu: goto label_1cfa8c;
        case 0x1cfa90u: goto label_1cfa90;
        case 0x1cfa94u: goto label_1cfa94;
        case 0x1cfa98u: goto label_1cfa98;
        case 0x1cfa9cu: goto label_1cfa9c;
        case 0x1cfaa0u: goto label_1cfaa0;
        case 0x1cfaa4u: goto label_1cfaa4;
        case 0x1cfaa8u: goto label_1cfaa8;
        case 0x1cfaacu: goto label_1cfaac;
        case 0x1cfab0u: goto label_1cfab0;
        case 0x1cfab4u: goto label_1cfab4;
        case 0x1cfab8u: goto label_1cfab8;
        default: break;
    }

    ctx->pc = 0x1cf8a4u;

label_1cf8a4:
    // 0x1cf8a4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cf8a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1cf8a8:
    // 0x1cf8a8: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1cf8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
label_1cf8ac:
    // 0x1cf8ac: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1cf8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1cf8b0:
    // 0x1cf8b0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cf8b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cf8b4:
    // 0x1cf8b4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cf8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cf8b8:
    // 0x1cf8b8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cf8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1cf8bc:
    // 0x1cf8bc: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cf8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1cf8c0:
    // 0x1cf8c0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cf8c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cf8c4:
    // 0x1cf8c4: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1cf8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1cf8c8:
    // 0x1cf8c8: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1cf8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1cf8cc:
    // 0x1cf8cc: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1cf8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1cf8d0:
    // 0x1cf8d0: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1cf8d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1cf8d4:
    // 0x1cf8d4: 0x11cf0049  beq         $t6, $t7, . + 4 + (0x49 << 2)
label_1cf8d8:
    if (ctx->pc == 0x1CF8D8u) {
        ctx->pc = 0x1CF8DCu;
        goto label_1cf8dc;
    }
    ctx->pc = 0x1CF8D4u;
    {
        const bool branch_taken_0x1cf8d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cf8d4) {
            ctx->pc = 0x1CF9FCu;
            goto label_1cf9fc;
        }
    }
    ctx->pc = 0x1CF8DCu;
label_1cf8dc:
    // 0x1cf8dc: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1cf8dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1cf8e0:
    // 0x1cf8e0: 0x29cfffff  slti        $t7, $t6, -0x1
    ctx->pc = 0x1cf8e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967295) ? 1 : 0);
label_1cf8e4:
    // 0x1cf8e4: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_1cf8e8:
    if (ctx->pc == 0x1CF8E8u) {
        ctx->pc = 0x1CF8ECu;
        goto label_1cf8ec;
    }
    ctx->pc = 0x1CF8E4u;
    {
        const bool branch_taken_0x1cf8e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf8e4) {
            ctx->pc = 0x1CF928u;
            goto label_1cf928;
        }
    }
    ctx->pc = 0x1CF8ECu;
label_1cf8ec:
    // 0x1cf8ec: 0x240fff01  addiu       $t7, $zero, -0xFF
    ctx->pc = 0x1cf8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
label_1cf8f0:
    // 0x1cf8f0: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1cf8f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1cf8f4:
    // 0x1cf8f4: 0x11cf0016  beq         $t6, $t7, . + 4 + (0x16 << 2)
label_1cf8f8:
    if (ctx->pc == 0x1CF8F8u) {
        ctx->pc = 0x1CF8FCu;
        goto label_1cf8fc;
    }
    ctx->pc = 0x1CF8F4u;
    {
        const bool branch_taken_0x1cf8f4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cf8f4) {
            ctx->pc = 0x1CF950u;
            goto label_1cf950;
        }
    }
    ctx->pc = 0x1CF8FCu;
label_1cf8fc:
    // 0x1cf8fc: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1cf8fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1cf900:
    // 0x1cf900: 0x29cfff01  slti        $t7, $t6, -0xFF
    ctx->pc = 0x1cf900u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967041) ? 1 : 0);
label_1cf904:
    // 0x1cf904: 0x15e00067  bnez        $t7, . + 4 + (0x67 << 2)
label_1cf908:
    if (ctx->pc == 0x1CF908u) {
        ctx->pc = 0x1CF90Cu;
        goto label_1cf90c;
    }
    ctx->pc = 0x1CF904u;
    {
        const bool branch_taken_0x1cf904 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf904) {
            ctx->pc = 0x1CFAA4u;
            goto label_1cfaa4;
        }
    }
    ctx->pc = 0x1CF90Cu;
label_1cf90c:
    // 0x1cf90c: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1cf90cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1cf910:
    // 0x1cf910: 0x25cf000a  addiu       $t7, $t6, 0xA
    ctx->pc = 0x1cf910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 10));
label_1cf914:
    // 0x1cf914: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x1cf914u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1cf918:
    // 0x1cf918: 0x11e00062  beqz        $t7, . + 4 + (0x62 << 2)
label_1cf91c:
    if (ctx->pc == 0x1CF91Cu) {
        ctx->pc = 0x1CF920u;
        goto label_1cf920;
    }
    ctx->pc = 0x1CF918u;
    {
        const bool branch_taken_0x1cf918 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf918) {
            ctx->pc = 0x1CFAA4u;
            goto label_1cfaa4;
        }
    }
    ctx->pc = 0x1CF920u;
label_1cf920:
    // 0x1cf920: 0x1000000b  b           . + 4 + (0xB << 2)
label_1cf924:
    if (ctx->pc == 0x1CF924u) {
        ctx->pc = 0x1CF928u;
        goto label_1cf928;
    }
    ctx->pc = 0x1CF920u;
    {
        const bool branch_taken_0x1cf920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf920) {
            ctx->pc = 0x1CF950u;
            goto label_1cf950;
        }
    }
    ctx->pc = 0x1CF928u;
label_1cf928:
    // 0x1cf928: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cf928u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cf92c:
    // 0x1cf92c: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1cf92cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1cf930:
    // 0x1cf930: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
label_1cf934:
    if (ctx->pc == 0x1CF934u) {
        ctx->pc = 0x1CF938u;
        goto label_1cf938;
    }
    ctx->pc = 0x1CF930u;
    {
        const bool branch_taken_0x1cf930 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cf930) {
            ctx->pc = 0x1CF950u;
            goto label_1cf950;
        }
    }
    ctx->pc = 0x1CF938u;
label_1cf938:
    // 0x1cf938: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1cf938u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1cf93c:
    // 0x1cf93c: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x1cf93cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
label_1cf940:
    // 0x1cf940: 0x11e00058  beqz        $t7, . + 4 + (0x58 << 2)
label_1cf944:
    if (ctx->pc == 0x1CF944u) {
        ctx->pc = 0x1CF948u;
        goto label_1cf948;
    }
    ctx->pc = 0x1CF940u;
    {
        const bool branch_taken_0x1cf940 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf940) {
            ctx->pc = 0x1CFAA4u;
            goto label_1cfaa4;
        }
    }
    ctx->pc = 0x1CF948u;
label_1cf948:
    // 0x1cf948: 0x1000002c  b           . + 4 + (0x2C << 2)
label_1cf94c:
    if (ctx->pc == 0x1CF94Cu) {
        ctx->pc = 0x1CF950u;
        goto label_1cf950;
    }
    ctx->pc = 0x1CF948u;
    {
        const bool branch_taken_0x1cf948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf948) {
            ctx->pc = 0x1CF9FCu;
            goto label_1cf9fc;
        }
    }
    ctx->pc = 0x1CF950u;
label_1cf950:
    // 0x1cf950: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cf950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cf954:
    // 0x1cf954: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x1cf954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cf958:
    // 0x1cf958: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1cf958u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1cf95c:
    // 0x1cf95c: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1cf95cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1cf960:
    // 0x1cf960: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1cf960u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1cf964:
    // 0x1cf964: 0x11cf000a  beq         $t6, $t7, . + 4 + (0xA << 2)
label_1cf968:
    if (ctx->pc == 0x1CF968u) {
        ctx->pc = 0x1CF96Cu;
        goto label_1cf96c;
    }
    ctx->pc = 0x1CF964u;
    {
        const bool branch_taken_0x1cf964 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cf964) {
            ctx->pc = 0x1CF990u;
            goto label_1cf990;
        }
    }
    ctx->pc = 0x1CF96Cu;
label_1cf96c:
    // 0x1cf96c: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1cf96cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1cf970:
    // 0x1cf970: 0x29cffffe  slti        $t7, $t6, -0x2
    ctx->pc = 0x1cf970u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967294) ? 1 : 0);
label_1cf974:
    // 0x1cf974: 0x15e0004b  bnez        $t7, . + 4 + (0x4B << 2)
label_1cf978:
    if (ctx->pc == 0x1CF978u) {
        ctx->pc = 0x1CF97Cu;
        goto label_1cf97c;
    }
    ctx->pc = 0x1CF974u;
    {
        const bool branch_taken_0x1cf974 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf974) {
            ctx->pc = 0x1CFAA4u;
            goto label_1cfaa4;
        }
    }
    ctx->pc = 0x1CF97Cu;
label_1cf97c:
    // 0x1cf97c: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1cf97cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1cf980:
    // 0x1cf980: 0x25cf0000  addiu       $t7, $t6, 0x0
    ctx->pc = 0x1cf980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 0));
label_1cf984:
    // 0x1cf984: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x1cf984u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1cf988:
    // 0x1cf988: 0x11e00046  beqz        $t7, . + 4 + (0x46 << 2)
label_1cf98c:
    if (ctx->pc == 0x1CF98Cu) {
        ctx->pc = 0x1CF990u;
        goto label_1cf990;
    }
    ctx->pc = 0x1CF988u;
    {
        const bool branch_taken_0x1cf988 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf988) {
            ctx->pc = 0x1CFAA4u;
            goto label_1cfaa4;
        }
    }
    ctx->pc = 0x1CF990u;
label_1cf990:
    // 0x1cf990: 0xc073891  jal         func_1CE244
label_1cf994:
    if (ctx->pc == 0x1CF994u) {
        ctx->pc = 0x1CF998u;
        goto label_1cf998;
    }
    ctx->pc = 0x1CF990u;
    SET_GPR_U32(ctx, 31, 0x1CF998u);
    ctx->pc = 0x1CE244u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE244u, 0x1CF990u, 0x1CF998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF998u;
label_1cf998:
    // 0x1cf998: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cf998u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cf99c:
    // 0x1cf99c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cf99cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cf9a0:
    // 0x1cf9a0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cf9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cf9a4:
    // 0x1cf9a4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cf9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1cf9a8:
    // 0x1cf9a8: 0x11e0003e  beqz        $t7, . + 4 + (0x3E << 2)
label_1cf9ac:
    if (ctx->pc == 0x1CF9ACu) {
        ctx->pc = 0x1CF9B0u;
        goto label_1cf9b0;
    }
    ctx->pc = 0x1CF9A8u;
    {
        const bool branch_taken_0x1cf9a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf9a8) {
            ctx->pc = 0x1CFAA4u;
            goto label_1cfaa4;
        }
    }
    ctx->pc = 0x1CF9B0u;
label_1cf9b0:
    // 0x1cf9b0: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1cf9b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1cf9b4:
    // 0x1cf9b4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cf9b8:
    // 0x1cf9b8: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cf9b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
label_1cf9bc:
    // 0x1cf9bc: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1cf9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1cf9c0:
    // 0x1cf9c0: 0x2785a178  addiu       $a1, $gp, -0x5E88
    ctx->pc = 0x1cf9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943096));
label_1cf9c4:
    // 0x1cf9c4: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x1cf9c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1cf9c8:
    // 0x1cf9c8: 0x8fc70004  lw          $a3, 0x4($fp)
    ctx->pc = 0x1cf9c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cf9cc:
    // 0x1cf9cc: 0xc08040e  jal         func_201038
label_1cf9d0:
    if (ctx->pc == 0x1CF9D0u) {
        ctx->pc = 0x1CF9D4u;
        goto label_1cf9d4;
    }
    ctx->pc = 0x1CF9CCu;
    SET_GPR_U32(ctx, 31, 0x1CF9D4u);
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1CF9CCu, 0x1CF9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF9D4u;
label_1cf9d4:
    // 0x1cf9d4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cf9d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cf9d8:
    // 0x1cf9d8: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1cf9d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1cf9dc:
    // 0x1cf9dc: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x1cf9dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cf9e0:
    // 0x1cf9e0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cf9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1cf9e4:
    // 0x1cf9e4: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1cf9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1cf9e8:
    // 0x1cf9e8: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x1cf9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1cf9ec:
    // 0x1cf9ec: 0x1e0f809  jalr        $t7
label_1cf9f0:
    if (ctx->pc == 0x1CF9F0u) {
        ctx->pc = 0x1CF9F4u;
        goto label_1cf9f4;
    }
    ctx->pc = 0x1CF9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CF9F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF9ECu, 0x1CF9F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CF9F4u;
label_1cf9f4:
    // 0x1cf9f4: 0x1000002b  b           . + 4 + (0x2B << 2)
label_1cf9f8:
    if (ctx->pc == 0x1CF9F8u) {
        ctx->pc = 0x1CF9FCu;
        goto label_1cf9fc;
    }
    ctx->pc = 0x1CF9F4u;
    {
        const bool branch_taken_0x1cf9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf9f4) {
            ctx->pc = 0x1CFAA4u;
            goto label_1cfaa4;
        }
    }
    ctx->pc = 0x1CF9FCu;
label_1cf9fc:
    // 0x1cf9fc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cf9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cfa00:
    // 0x1cfa00: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x1cfa00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cfa04:
    // 0x1cfa04: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1cfa04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1cfa08:
    // 0x1cfa08: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1cfa08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1cfa0c:
    // 0x1cfa0c: 0x29cffff6  slti        $t7, $t6, -0xA
    ctx->pc = 0x1cfa0cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_1cfa10:
    // 0x1cfa10: 0x15e00024  bnez        $t7, . + 4 + (0x24 << 2)
label_1cfa14:
    if (ctx->pc == 0x1CFA14u) {
        ctx->pc = 0x1CFA18u;
        goto label_1cfa18;
    }
    ctx->pc = 0x1CFA10u;
    {
        const bool branch_taken_0x1cfa10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa10) {
            ctx->pc = 0x1CFAA4u;
            goto label_1cfaa4;
        }
    }
    ctx->pc = 0x1CFA18u;
label_1cfa18:
    // 0x1cfa18: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1cfa18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1cfa1c:
    // 0x1cfa1c: 0x29cffff8  slti        $t7, $t6, -0x8
    ctx->pc = 0x1cfa1cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967288) ? 1 : 0);
label_1cfa20:
    // 0x1cfa20: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
label_1cfa24:
    if (ctx->pc == 0x1CFA24u) {
        ctx->pc = 0x1CFA28u;
        goto label_1cfa28;
    }
    ctx->pc = 0x1CFA20u;
    {
        const bool branch_taken_0x1cfa20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa20) {
            ctx->pc = 0x1CFA40u;
            goto label_1cfa40;
        }
    }
    ctx->pc = 0x1CFA28u;
label_1cfa28:
    // 0x1cfa28: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cfa28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cfa2c:
    // 0x1cfa2c: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1cfa2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1cfa30:
    // 0x1cfa30: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
label_1cfa34:
    if (ctx->pc == 0x1CFA34u) {
        ctx->pc = 0x1CFA38u;
        goto label_1cfa38;
    }
    ctx->pc = 0x1CFA30u;
    {
        const bool branch_taken_0x1cfa30 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1cfa30) {
            ctx->pc = 0x1CFA40u;
            goto label_1cfa40;
        }
    }
    ctx->pc = 0x1CFA38u;
label_1cfa38:
    // 0x1cfa38: 0x1000001a  b           . + 4 + (0x1A << 2)
label_1cfa3c:
    if (ctx->pc == 0x1CFA3Cu) {
        ctx->pc = 0x1CFA40u;
        goto label_1cfa40;
    }
    ctx->pc = 0x1CFA38u;
    {
        const bool branch_taken_0x1cfa38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa38) {
            ctx->pc = 0x1CFAA4u;
            goto label_1cfaa4;
        }
    }
    ctx->pc = 0x1CFA40u;
label_1cfa40:
    // 0x1cfa40: 0xc0738b1  jal         func_1CE2C4
label_1cfa44:
    if (ctx->pc == 0x1CFA44u) {
        ctx->pc = 0x1CFA48u;
        goto label_1cfa48;
    }
    ctx->pc = 0x1CFA40u;
    SET_GPR_U32(ctx, 31, 0x1CFA48u);
    ctx->pc = 0x1CE2C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2C4u, 0x1CFA40u, 0x1CFA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA48u;
label_1cfa48:
    // 0x1cfa48: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cfa48u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cfa4c:
    // 0x1cfa4c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cfa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cfa50:
    // 0x1cfa50: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cfa50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cfa54:
    // 0x1cfa54: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cfa54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1cfa58:
    // 0x1cfa58: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_1cfa5c:
    if (ctx->pc == 0x1CFA5Cu) {
        ctx->pc = 0x1CFA60u;
        goto label_1cfa60;
    }
    ctx->pc = 0x1CFA58u;
    {
        const bool branch_taken_0x1cfa58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa58) {
            ctx->pc = 0x1CFAA4u;
            goto label_1cfaa4;
        }
    }
    ctx->pc = 0x1CFA60u;
label_1cfa60:
    // 0x1cfa60: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1cfa60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1cfa64:
    // 0x1cfa64: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cfa64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cfa68:
    // 0x1cfa68: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cfa68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
label_1cfa6c:
    // 0x1cfa6c: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1cfa6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1cfa70:
    // 0x1cfa70: 0x2785a178  addiu       $a1, $gp, -0x5E88
    ctx->pc = 0x1cfa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943096));
label_1cfa74:
    // 0x1cfa74: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x1cfa74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1cfa78:
    // 0x1cfa78: 0x8fc70004  lw          $a3, 0x4($fp)
    ctx->pc = 0x1cfa78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cfa7c:
    // 0x1cfa7c: 0xc08040e  jal         func_201038
label_1cfa80:
    if (ctx->pc == 0x1CFA80u) {
        ctx->pc = 0x1CFA84u;
        goto label_1cfa84;
    }
    ctx->pc = 0x1CFA7Cu;
    SET_GPR_U32(ctx, 31, 0x1CFA84u);
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1CFA7Cu, 0x1CFA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA84u;
label_1cfa84:
    // 0x1cfa84: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cfa84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cfa88:
    // 0x1cfa88: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1cfa88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1cfa8c:
    // 0x1cfa8c: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x1cfa8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cfa90:
    // 0x1cfa90: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cfa90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1cfa94:
    // 0x1cfa94: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1cfa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1cfa98:
    // 0x1cfa98: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x1cfa98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1cfa9c:
    // 0x1cfa9c: 0x1e0f809  jalr        $t7
label_1cfaa0:
    if (ctx->pc == 0x1CFAA0u) {
        ctx->pc = 0x1CFAA4u;
        goto label_1cfaa4;
    }
    ctx->pc = 0x1CFA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CFAA4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFA9Cu, 0x1CFAA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CFAA4u;
label_1cfaa4:
    // 0x1cfaa4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cfaa4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cfaa8:
    // 0x1cfaa8: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1cfaa8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1cfaac:
    // 0x1cfaac: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1cfaacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1cfab0:
    // 0x1cfab0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1cfab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1cfab4:
    // 0x1cfab4: 0x3e00008  jr          $ra
label_1cfab8:
    if (ctx->pc == 0x1CFAB8u) {
        ctx->pc = 0x1CFABCu;
        goto label_fallthrough_0x1cfab4;
    }
    ctx->pc = 0x1CFAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cfab4:
    ctx->pc = 0x1CFABCu;
}
