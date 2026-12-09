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

// Function: sub_0017B8FC
// Address: 0x17b8fc - 0x17c508
void sub_0017B8FC_0x17b8fc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B8FC_0x17b8fc");
#endif

    switch (ctx->pc) {
        case 0x17ba18u: goto label_17ba18;
        case 0x17badcu: goto label_17badc;
        case 0x17bb18u: goto label_17bb18;
        case 0x17bb44u: goto label_17bb44;
        case 0x17bb50u: goto label_17bb50;
        case 0x17bb8cu: goto label_17bb8c;
        case 0x17bdd4u: goto label_17bdd4;
        case 0x17bdf4u: goto label_17bdf4;
        case 0x17be40u: goto label_17be40;
        case 0x17be54u: goto label_17be54;
        case 0x17be84u: goto label_17be84;
        case 0x17be94u: goto label_17be94;
        case 0x17bef0u: goto label_17bef0;
        case 0x17bf6cu: goto label_17bf6c;
        case 0x17bf7cu: goto label_17bf7c;
        case 0x17bf88u: goto label_17bf88;
        case 0x17bfa8u: goto label_17bfa8;
        case 0x17c024u: goto label_17c024;
        case 0x17c07cu: goto label_17c07c;
        case 0x17c114u: goto label_17c114;
        case 0x17c134u: goto label_17c134;
        case 0x17c198u: goto label_17c198;
        case 0x17c1acu: goto label_17c1ac;
        case 0x17c244u: goto label_17c244;
        case 0x17c248u: goto label_17c248;
        case 0x17c268u: goto label_17c268;
        case 0x17c2a4u: goto label_17c2a4;
        case 0x17c2b8u: goto label_17c2b8;
        case 0x17c2bcu: goto label_17c2bc;
        case 0x17c2d4u: goto label_17c2d4;
        case 0x17c338u: goto label_17c338;
        case 0x17c34cu: goto label_17c34c;
        case 0x17c37cu: goto label_17c37c;
        case 0x17c38cu: goto label_17c38c;
        case 0x17c39cu: goto label_17c39c;
        case 0x17c3b8u: goto label_17c3b8;
        case 0x17c3d4u: goto label_17c3d4;
        case 0x17c3f0u: goto label_17c3f0;
        case 0x17c418u: goto label_17c418;
        case 0x17c42cu: goto label_17c42c;
        case 0x17c440u: goto label_17c440;
        case 0x17c494u: goto label_17c494;
        case 0x17c4acu: goto label_17c4ac;
        case 0x17c4d8u: goto label_17c4d8;
        default: break;
    }

    ctx->pc = 0x17b8fcu;

    // 0x17b8fc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17b8fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17b900: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x17b900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x17b904: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b904u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b908: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17b908u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17b90c: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x17b90cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
    // 0x17b910: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17b910u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17b914: 0x25ef4560  addiu       $t7, $t7, 0x4560
    ctx->pc = 0x17b914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17760));
    // 0x17b918: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17b918u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17b91c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17b91cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17b920: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17b920u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17b924: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x17b924u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x17b928: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x17b928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x17b92c: 0x1af7018  mult        $t6, $t5, $t7
    ctx->pc = 0x17b92cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17b930: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x17b930u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b934: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x17b934u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x17b938: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17b938u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17b93c: 0xf77c3  sra         $t6, $t7, 31
    ctx->pc = 0x17b93cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 15), 31));
    // 0x17b940: 0xe77c2  srl         $t6, $t6, 31
    ctx->pc = 0x17b940u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 31));
    // 0x17b944: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17b944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17b948: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x17b948u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
    // 0x17b94c: 0x25ef2800  addiu       $t7, $t7, 0x2800
    ctx->pc = 0x17b94cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 10240));
    // 0x17b950: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17b950u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x17b954: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17b954u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17b958: 0xafce0010  sw          $t6, 0x10($fp)
    ctx->pc = 0x17b958u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 14));
    // 0x17b95c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17b95cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17b960: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x17B960u;
    {
        const bool branch_taken_0x17b960 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b960) {
            ctx->pc = 0x17B984u;
            goto label_17b984;
        }
    }
    ctx->pc = 0x17B968u;
    // 0x17b968: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17b968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17b96c: 0x25ee003f  addiu       $t6, $t7, 0x3F
    ctx->pc = 0x17b96cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 63));
    // 0x17b970: 0x240fffc0  addiu       $t7, $zero, -0x40
    ctx->pc = 0x17b970u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x17b974: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x17b974u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x17b978: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x17b978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17b97c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17b97cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17b980: 0xafce0010  sw          $t6, 0x10($fp)
    ctx->pc = 0x17b980u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 14));
label_17b984:
    // 0x17b984: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x17b984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17b988: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17b988u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17b98c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17b98cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17b990: 0x25ef1000  addiu       $t7, $t7, 0x1000
    ctx->pc = 0x17b990u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4096));
    // 0x17b994: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17b994u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17b998: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17b998u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17b99c: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x17b99cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x17b9a0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17b9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17b9a4: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x17b9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x17b9a8: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x17B9A8u;
    {
        const bool branch_taken_0x17b9a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b9a8) {
            ctx->pc = 0x17B9D0u;
            goto label_17b9d0;
        }
    }
    ctx->pc = 0x17B9B0u;
    // 0x17b9b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17b9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17b9b4: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x17b9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x17b9b8: 0x25ee0fff  addiu       $t6, $t7, 0xFFF
    ctx->pc = 0x17b9b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4095));
    // 0x17b9bc: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x17b9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x17b9c0: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x17b9c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x17b9c4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x17b9c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17b9c8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17b9c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17b9cc: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x17b9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
label_17b9d0:
    // 0x17b9d0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x17b9d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17b9d4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17b9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17b9d8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17b9d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17b9dc: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x17b9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x17b9e0: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x17b9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17b9e4: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x17B9E4u;
    {
        const bool branch_taken_0x17b9e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b9e4) {
            ctx->pc = 0x17BA18u;
            goto label_17ba18;
        }
    }
    ctx->pc = 0x17B9ECu;
    // 0x17b9ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17b9ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17b9f0: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x17b9f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x17b9f4: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x17b9f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17b9f8: 0x25ee003f  addiu       $t6, $t7, 0x3F
    ctx->pc = 0x17b9f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 63));
    // 0x17b9fc: 0x240fffc0  addiu       $t7, $zero, -0x40
    ctx->pc = 0x17b9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x17ba00: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x17ba00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x17ba04: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17ba04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17ba08: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17ba08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17ba0c: 0xafce0018  sw          $t6, 0x18($fp)
    ctx->pc = 0x17ba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 14));
    // 0x17ba10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17BA10u;
    {
        const bool branch_taken_0x17ba10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ba10) {
            ctx->pc = 0x17BA20u;
            goto label_17ba20;
        }
    }
    ctx->pc = 0x17BA18u;
label_17ba18:
    // 0x17ba18: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17ba18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17ba1c: 0xafce0018  sw          $t6, 0x18($fp)
    ctx->pc = 0x17ba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 14));
label_17ba20:
    // 0x17ba20: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x17ba20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17ba24: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17ba24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17ba28: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ba28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ba2c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17ba2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ba30: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x17ba30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x17ba34: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x17ba34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x17ba38: 0x1af7018  mult        $t6, $t5, $t7
    ctx->pc = 0x17ba38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17ba3c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ba3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ba40: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x17ba40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x17ba44: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x17ba44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17ba48: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x17ba48u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x17ba4c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17ba4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17ba50: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17ba50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17ba54: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17ba54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17ba58: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ba58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ba5c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17ba5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ba60: 0x8ded000c  lw          $t5, 0xC($t7)
    ctx->pc = 0x17ba60u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x17ba64: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x17ba64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x17ba68: 0x1af001a  div         $zero, $t5, $t7
    ctx->pc = 0x17ba68u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17ba6c: 0x7012  mflo        $t6
    ctx->pc = 0x17ba6cu;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x17ba70: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17BA70u;
    {
        const bool branch_taken_0x17ba70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ba70) {
            ctx->pc = 0x17BA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17BA70u;
            // 0x17ba74: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17BA78u;
            goto label_17ba78;
        }
    }
    ctx->pc = 0x17BA78u;
label_17ba78:
    // 0x17ba78: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x17ba78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
    // 0x17ba7c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x17ba7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17ba80: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BA80u;
    {
        const bool branch_taken_0x17ba80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ba80) {
            ctx->pc = 0x17BA90u;
            goto label_17ba90;
        }
    }
    ctx->pc = 0x17BA88u;
    // 0x17ba88: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x17ba88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17ba8c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x17ba8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_17ba90:
    // 0x17ba90: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x17ba90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17ba94: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x17ba94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17ba98: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17ba98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17ba9c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17ba9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17baa0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17baa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17baa4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17baa4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17baa8: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x17baa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17baac: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x17baacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x17bab0: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17bab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17bab4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17bab4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17bab8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17bab8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17babc: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17babcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17bac0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17bac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17bac4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17bac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bac8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17bac8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bacc: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x17baccu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17bad0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x17bad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17bad4: 0x3e00008  jr          $ra
    ctx->pc = 0x17BAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BADCu;
label_17badc:
    // 0x17badc: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x17badcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x17bae0: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x17bae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x17bae4: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x17bae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x17bae8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17bae8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17baec: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17baecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17baf0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17baf0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17baf4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17baf4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17baf8: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x17baf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x17bafc: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x17bafcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x17bb00: 0xafc90014  sw          $t1, 0x14($fp)
    ctx->pc = 0x17bb00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 9));
    // 0x17bb04: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bb04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bb08: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17bb08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
    // 0x17bb0c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17bb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bb10: 0xc0924dc  jal         func_249370
    ctx->pc = 0x17BB10u;
    SET_GPR_U32(ctx, 31, 0x17BB18u);
    ctx->pc = 0x249370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249370u, 0x17BB10u, 0x17BB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB18u;
label_17bb18:
    // 0x17bb18: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bb18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bb1c: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17bb1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
    // 0x17bb20: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17bb20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x17bb24: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x17bb24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17bb28: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x17bb28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x17bb2c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x17bb2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bb30: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17bb30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17bb34: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17bb34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bb38: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17bb38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17bb3c: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17BB3Cu;
    {
        const bool branch_taken_0x17bb3c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17bb3c) {
            ctx->pc = 0x17BB78u;
            goto label_17bb78;
        }
    }
    ctx->pc = 0x17BB44u;
label_17bb44:
    // 0x17bb44: 0x8fc4001c  lw          $a0, 0x1C($fp)
    ctx->pc = 0x17bb44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x17bb48: 0xc0924dc  jal         func_249370
    ctx->pc = 0x17BB48u;
    SET_GPR_U32(ctx, 31, 0x17BB50u);
    ctx->pc = 0x249370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249370u, 0x17BB48u, 0x17BB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB50u;
label_17bb50:
    // 0x17bb50: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x17bb50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x17bb54: 0x25ef0024  addiu       $t7, $t7, 0x24
    ctx->pc = 0x17bb54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
    // 0x17bb58: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x17bb58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x17bb5c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17bb5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bb60: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x17bb60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x17bb64: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x17bb64u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bb68: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x17bb68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
    // 0x17bb6c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17bb6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17bb70: 0x15cffff4  bne         $t6, $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x17BB70u;
    {
        const bool branch_taken_0x17bb70 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17bb70) {
            ctx->pc = 0x17BB44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bb44;
        }
    }
    ctx->pc = 0x17BB78u;
label_17bb78:
    // 0x17bb78: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bb78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bb7c: 0x25ef43cc  addiu       $t7, $t7, 0x43CC
    ctx->pc = 0x17bb7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17356));
    // 0x17bb80: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17bb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bb84: 0xc092848  jal         func_24A120
    ctx->pc = 0x17BB84u;
    SET_GPR_U32(ctx, 31, 0x17BB8Cu);
    ctx->pc = 0x24A120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A120u, 0x17BB84u, 0x17BB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB8Cu;
label_17bb8c:
    // 0x17bb8c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bb8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bb90: 0x25ed0048  addiu       $t5, $t7, 0x48
    ctx->pc = 0x17bb90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 72));
    // 0x17bb94: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17bb94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17bb98: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x17bb98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x17bb9c: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x17bb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x17bba0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x17bba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x17bba4: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x17bba4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x17bba8: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x17bba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x17bbac: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x17bbacu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    // 0x17bbb0: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x17bbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x17bbb4: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x17bbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
    // 0x17bbb8: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x17bbb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x17bbbc: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x17bbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
    // 0x17bbc0: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x17bbc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x17bbc4: 0xadaf0014  sw          $t7, 0x14($t5)
    ctx->pc = 0x17bbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 15));
    // 0x17bbc8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17bbc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bbcc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17bbccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17bbd0: 0xadcf0060  sw          $t7, 0x60($t6)
    ctx->pc = 0x17bbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 96), GPR_U32(ctx, 15));
    // 0x17bbd4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17bbd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bbd8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x17bbd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17bbdc: 0xadcf0064  sw          $t7, 0x64($t6)
    ctx->pc = 0x17bbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 100), GPR_U32(ctx, 15));
    // 0x17bbe0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17bbe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bbe4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x17bbe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17bbe8: 0xadcf0068  sw          $t7, 0x68($t6)
    ctx->pc = 0x17bbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 104), GPR_U32(ctx, 15));
    // 0x17bbec: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17bbecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bbf0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x17bbf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17bbf4: 0xadcf006c  sw          $t7, 0x6C($t6)
    ctx->pc = 0x17bbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 108), GPR_U32(ctx, 15));
    // 0x17bbf8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bbf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bbfc: 0xade00070  sw          $zero, 0x70($t7)
    ctx->pc = 0x17bbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 112), GPR_U32(ctx, 0));
    // 0x17bc00: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bc00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bc04: 0xade00074  sw          $zero, 0x74($t7)
    ctx->pc = 0x17bc04u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 116), GPR_U32(ctx, 0));
    // 0x17bc08: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bc08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bc0c: 0xade00080  sw          $zero, 0x80($t7)
    ctx->pc = 0x17bc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 128), GPR_U32(ctx, 0));
    // 0x17bc10: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bc10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bc14: 0xade00084  sw          $zero, 0x84($t7)
    ctx->pc = 0x17bc14u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 132), GPR_U32(ctx, 0));
    // 0x17bc18: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bc18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bc1c: 0xade00078  sw          $zero, 0x78($t7)
    ctx->pc = 0x17bc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 120), GPR_U32(ctx, 0));
    // 0x17bc20: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bc20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bc24: 0xade00088  sw          $zero, 0x88($t7)
    ctx->pc = 0x17bc24u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 136), GPR_U32(ctx, 0));
    // 0x17bc28: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bc28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bc2c: 0xade0008c  sw          $zero, 0x8C($t7)
    ctx->pc = 0x17bc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 140), GPR_U32(ctx, 0));
    // 0x17bc30: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bc30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bc34: 0xade00090  sw          $zero, 0x90($t7)
    ctx->pc = 0x17bc34u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 144), GPR_U32(ctx, 0));
    // 0x17bc38: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bc38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bc3c: 0xade00094  sw          $zero, 0x94($t7)
    ctx->pc = 0x17bc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 148), GPR_U32(ctx, 0));
    // 0x17bc40: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bc40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bc44: 0xade00098  sw          $zero, 0x98($t7)
    ctx->pc = 0x17bc44u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 152), GPR_U32(ctx, 0));
    // 0x17bc48: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bc48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bc4c: 0xade0009c  sw          $zero, 0x9C($t7)
    ctx->pc = 0x17bc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 156), GPR_U32(ctx, 0));
    // 0x17bc50: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bc50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bc54: 0xade000a0  sw          $zero, 0xA0($t7)
    ctx->pc = 0x17bc54u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 160), GPR_U32(ctx, 0));
    // 0x17bc58: 0x240f44e0  addiu       $t7, $zero, 0x44E0
    ctx->pc = 0x17bc58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17632));
    // 0x17bc5c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17bc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17bc60: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17bc60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17bc64: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17bc64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bc68: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17bc68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17bc6c: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x17bc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x17bc70: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x17bc70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x17bc74: 0x25ee007f  addiu       $t6, $t7, 0x7F
    ctx->pc = 0x17bc74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 127));
    // 0x17bc78: 0x240fff80  addiu       $t7, $zero, -0x80
    ctx->pc = 0x17bc78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x17bc7c: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x17bc7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x17bc80: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17bc80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x17bc84: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x17bc84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17bc88: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x17bc88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x17bc8c: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x17bc8cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17bc90: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17bc90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bc94: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17bc94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17bc98: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17bc98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17bc9c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17bc9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bca0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17bca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17bca4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17bca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bca8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17bca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17bcac: 0xadaf40c0  sw          $t7, 0x40C0($t5)
    ctx->pc = 0x17bcacu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16576), GPR_U32(ctx, 15));
    // 0x17bcb0: 0x8fcc0000  lw          $t4, 0x0($fp)
    ctx->pc = 0x17bcb0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bcb4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bcb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bcb8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17bcb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bcbc: 0x8ded004c  lw          $t5, 0x4C($t7)
    ctx->pc = 0x17bcbcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x17bcc0: 0x8dcf0050  lw          $t7, 0x50($t6)
    ctx->pc = 0x17bcc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 80)));
    // 0x17bcc4: 0x1af7018  mult        $t6, $t5, $t7
    ctx->pc = 0x17bcc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17bcc8: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x17bcc8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bccc: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x17bcccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x17bcd0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17bcd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17bcd4: 0xf77c3  sra         $t6, $t7, 31
    ctx->pc = 0x17bcd4u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 15), 31));
    // 0x17bcd8: 0xe77c2  srl         $t6, $t6, 31
    ctx->pc = 0x17bcd8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 31));
    // 0x17bcdc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17bcdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17bce0: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x17bce0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
    // 0x17bce4: 0x25ef2800  addiu       $t7, $t7, 0x2800
    ctx->pc = 0x17bce4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 10240));
    // 0x17bce8: 0xad8f40c4  sw          $t7, 0x40C4($t4)
    ctx->pc = 0x17bce8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16580), GPR_U32(ctx, 15));
    // 0x17bcec: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17bcecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bcf0: 0xafce0040  sw          $t6, 0x40($fp)
    ctx->pc = 0x17bcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 14));
    // 0x17bcf4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bcf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bcf8: 0x8def40c4  lw          $t7, 0x40C4($t7)
    ctx->pc = 0x17bcf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16580)));
    // 0x17bcfc: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x17BCFCu;
    {
        const bool branch_taken_0x17bcfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bcfc) {
            ctx->pc = 0x17BD24u;
            goto label_17bd24;
        }
    }
    ctx->pc = 0x17BD04u;
    // 0x17bd04: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bd04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bd08: 0x8def40c4  lw          $t7, 0x40C4($t7)
    ctx->pc = 0x17bd08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16580)));
    // 0x17bd0c: 0x25ee003f  addiu       $t6, $t7, 0x3F
    ctx->pc = 0x17bd0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 63));
    // 0x17bd10: 0x240fffc0  addiu       $t7, $zero, -0x40
    ctx->pc = 0x17bd10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x17bd14: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x17bd14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x17bd18: 0x8fce0040  lw          $t6, 0x40($fp)
    ctx->pc = 0x17bd18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x17bd1c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17bd1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17bd20: 0xafce0040  sw          $t6, 0x40($fp)
    ctx->pc = 0x17bd20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 14));
label_17bd24:
    // 0x17bd24: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x17bd24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x17bd28: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17bd28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17bd2c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17bd2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bd30: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17bd30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17bd34: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17bd34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bd38: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17bd38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17bd3c: 0xadaf40d0  sw          $t7, 0x40D0($t5)
    ctx->pc = 0x17bd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16592), GPR_U32(ctx, 15));
    // 0x17bd40: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17bd40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bd44: 0x25ef1000  addiu       $t7, $t7, 0x1000
    ctx->pc = 0x17bd44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4096));
    // 0x17bd48: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17bd48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17bd4c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17bd4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bd50: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17bd50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17bd54: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17bd54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bd58: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17bd58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17bd5c: 0xadaf40c8  sw          $t7, 0x40C8($t5)
    ctx->pc = 0x17bd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16584), GPR_U32(ctx, 15));
    // 0x17bd60: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17bd60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bd64: 0xafce0044  sw          $t6, 0x44($fp)
    ctx->pc = 0x17bd64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 14));
    // 0x17bd68: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bd68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bd6c: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x17bd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x17bd70: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x17BD70u;
    {
        const bool branch_taken_0x17bd70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bd70) {
            ctx->pc = 0x17BD98u;
            goto label_17bd98;
        }
    }
    ctx->pc = 0x17BD78u;
    // 0x17bd78: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bd78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bd7c: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x17bd7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x17bd80: 0x25ee0fff  addiu       $t6, $t7, 0xFFF
    ctx->pc = 0x17bd80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4095));
    // 0x17bd84: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x17bd84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x17bd88: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x17bd88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x17bd8c: 0x8fce0044  lw          $t6, 0x44($fp)
    ctx->pc = 0x17bd8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x17bd90: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17bd90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17bd94: 0xafce0044  sw          $t6, 0x44($fp)
    ctx->pc = 0x17bd94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 14));
label_17bd98:
    // 0x17bd98: 0x8fcf0044  lw          $t7, 0x44($fp)
    ctx->pc = 0x17bd98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x17bd9c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17bd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17bda0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17bda0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bda4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17bda4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bda8: 0xadcf00b4  sw          $t7, 0xB4($t6)
    ctx->pc = 0x17bda8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 180), GPR_U32(ctx, 15));
    // 0x17bdac: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bdacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bdb0: 0x8def006c  lw          $t7, 0x6C($t7)
    ctx->pc = 0x17bdb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
    // 0x17bdb4: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x17bdb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x17bdb8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17BDB8u;
    {
        const bool branch_taken_0x17bdb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bdb8) {
            ctx->pc = 0x17BDD0u;
            goto label_17bdd0;
        }
    }
    ctx->pc = 0x17BDC0u;
    // 0x17bdc0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bdc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bdc4: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17bdc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17bdc8: 0x8dce0014  lw          $t6, 0x14($t6)
    ctx->pc = 0x17bdc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x17bdcc: 0xadee00b4  sw          $t6, 0xB4($t7)
    ctx->pc = 0x17bdccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 180), GPR_U32(ctx, 14));
label_17bdd0:
    // 0x17bdd0: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x17bdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
label_17bdd4:
    // 0x17bdd4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bdd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bdd8: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x17bdd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17bddc: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17bddcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17bde0: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17bde0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17bde4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BDE4u;
    {
        const bool branch_taken_0x17bde4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17bde4) {
            ctx->pc = 0x17BDF4u;
            goto label_17bdf4;
        }
    }
    ctx->pc = 0x17BDECu;
    // 0x17bdec: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x17BDECu;
    {
        const bool branch_taken_0x17bdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bdec) {
            ctx->pc = 0x17BE54u;
            goto label_17be54;
        }
    }
    ctx->pc = 0x17BDF4u;
label_17bdf4:
    // 0x17bdf4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bdf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bdf8: 0x8dee0068  lw          $t6, 0x68($t7)
    ctx->pc = 0x17bdf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
    // 0x17bdfc: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17bdfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17be00: 0x1cf6021  addu        $t4, $t6, $t7
    ctx->pc = 0x17be00u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17be04: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17be04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17be08: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17be08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17be0c: 0x8ded004c  lw          $t5, 0x4C($t7)
    ctx->pc = 0x17be0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x17be10: 0x8dcf00b4  lw          $t7, 0xB4($t6)
    ctx->pc = 0x17be10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 180)));
    // 0x17be14: 0x1af001a  div         $zero, $t5, $t7
    ctx->pc = 0x17be14u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17be18: 0x7012  mflo        $t6
    ctx->pc = 0x17be18u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x17be1c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17BE1Cu;
    {
        const bool branch_taken_0x17be1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17be1c) {
            ctx->pc = 0x17BE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17BE1Cu;
            // 0x17be20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17BE24u;
            goto label_17be24;
        }
    }
    ctx->pc = 0x17BE24u;
label_17be24:
    // 0x17be24: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17be24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17be28: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x17be28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17be2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17be2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17be30: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x17be30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17be34: 0x8de70050  lw          $a3, 0x50($t7)
    ctx->pc = 0x17be34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x17be38: 0xc065ae8  jal         func_196BA0
    ctx->pc = 0x17BE38u;
    SET_GPR_U32(ctx, 31, 0x17BE40u);
    ctx->pc = 0x196BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196BA0u, 0x17BE38u, 0x17BE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BE40u;
label_17be40:
    // 0x17be40: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17be40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17be44: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17be44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17be48: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x17be48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x17be4c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x17BE4Cu;
    {
        const bool branch_taken_0x17be4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17be4c) {
            ctx->pc = 0x17BDD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bdd4;
        }
    }
    ctx->pc = 0x17BE54u;
label_17be54:
    // 0x17be54: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17be54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17be58: 0x8def0058  lw          $t7, 0x58($t7)
    ctx->pc = 0x17be58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x17be5c: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x17be5cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17be60: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17BE60u;
    {
        const bool branch_taken_0x17be60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17be60) {
            ctx->pc = 0x17BE9Cu;
            goto label_17be9c;
        }
    }
    ctx->pc = 0x17BE68u;
    // 0x17be68: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17be68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17be6c: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17be6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17be70: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17be70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17be74: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17be74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17be78: 0x240600b5  addiu       $a2, $zero, 0xB5
    ctx->pc = 0x17be78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x17be7c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17BE7Cu;
    SET_GPR_U32(ctx, 31, 0x17BE84u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17BE7Cu, 0x17BE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BE84u;
label_17be84:
    // 0x17be84: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17be84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17be88: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17be88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17be8c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17BE8Cu;
    SET_GPR_U32(ctx, 31, 0x17BE94u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17BE8Cu, 0x17BE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BE94u;
label_17be94:
    // 0x17be94: 0x0  nop
    ctx->pc = 0x17be94u;
    // NOP
    // 0x17be98: 0xd  break       0
    ctx->pc = 0x17be98u;
    runtime->handleBreak(rdram, ctx);
label_17be9c:
    // 0x17be9c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17be9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bea0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17bea0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17bea4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17bea4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bea8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17bea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17beac: 0xadaf00b0  sw          $t7, 0xB0($t5)
    ctx->pc = 0x17beacu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 176), GPR_U32(ctx, 15));
    // 0x17beb0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17beb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17beb4: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x17beb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x17beb8: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x17beb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17bebc: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x17BEBCu;
    {
        const bool branch_taken_0x17bebc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bebc) {
            ctx->pc = 0x17BEF0u;
            goto label_17bef0;
        }
    }
    ctx->pc = 0x17BEC4u;
    // 0x17bec4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17bec4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17bec8: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x17bec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x17becc: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x17beccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17bed0: 0x25ee003f  addiu       $t6, $t7, 0x3F
    ctx->pc = 0x17bed0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 63));
    // 0x17bed4: 0x240fffc0  addiu       $t7, $zero, -0x40
    ctx->pc = 0x17bed4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x17bed8: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x17bed8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x17bedc: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17bedcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bee0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17bee0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17bee4: 0xafce0048  sw          $t6, 0x48($fp)
    ctx->pc = 0x17bee4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 14));
    // 0x17bee8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17BEE8u;
    {
        const bool branch_taken_0x17bee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bee8) {
            ctx->pc = 0x17BEF8u;
            goto label_17bef8;
        }
    }
    ctx->pc = 0x17BEF0u;
label_17bef0:
    // 0x17bef0: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17bef0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bef4: 0xafce0048  sw          $t6, 0x48($fp)
    ctx->pc = 0x17bef4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 14));
label_17bef8:
    // 0x17bef8: 0x8fcf0048  lw          $t7, 0x48($fp)
    ctx->pc = 0x17bef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
    // 0x17befc: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17befcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17bf00: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bf00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bf04: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17bf04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bf08: 0x8ded004c  lw          $t5, 0x4C($t7)
    ctx->pc = 0x17bf08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x17bf0c: 0x8dcf0050  lw          $t7, 0x50($t6)
    ctx->pc = 0x17bf0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 80)));
    // 0x17bf10: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x17bf10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17bf14: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x17bf14u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x17bf18: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x17bf18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x17bf1c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bf1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bf20: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x17bf20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17bf24: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17bf24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17bf28: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x17bf28u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17bf2c: 0x7012  mflo        $t6
    ctx->pc = 0x17bf2cu;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x17bf30: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17BF30u;
    {
        const bool branch_taken_0x17bf30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bf30) {
            ctx->pc = 0x17BF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17BF30u;
            // 0x17bf34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17BF38u;
            goto label_17bf38;
        }
    }
    ctx->pc = 0x17BF38u;
label_17bf38:
    // 0x17bf38: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bf38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bf3c: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17bf3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17bf40: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17bf40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17bf44: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17bf44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17bf48: 0x11ee000e  beq         $t7, $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x17BF48u;
    {
        const bool branch_taken_0x17bf48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x17bf48) {
            ctx->pc = 0x17BF84u;
            goto label_17bf84;
        }
    }
    ctx->pc = 0x17BF50u;
    // 0x17bf50: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17bf50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17bf54: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17bf54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17bf58: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17bf58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17bf5c: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17bf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17bf60: 0x240600bb  addiu       $a2, $zero, 0xBB
    ctx->pc = 0x17bf60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x17bf64: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17BF64u;
    SET_GPR_U32(ctx, 31, 0x17BF6Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17BF64u, 0x17BF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BF6Cu;
label_17bf6c:
    // 0x17bf6c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17bf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17bf70: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17bf70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17bf74: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17BF74u;
    SET_GPR_U32(ctx, 31, 0x17BF7Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17BF74u, 0x17BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BF7Cu;
label_17bf7c:
    // 0x17bf7c: 0x0  nop
    ctx->pc = 0x17bf7cu;
    // NOP
    // 0x17bf80: 0xd  break       0
    ctx->pc = 0x17bf80u;
    runtime->handleBreak(rdram, ctx);
label_17bf84:
    // 0x17bf84: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x17bf84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
label_17bf88:
    // 0x17bf88: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bf88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bf8c: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x17bf8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17bf90: 0x8def0058  lw          $t7, 0x58($t7)
    ctx->pc = 0x17bf90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x17bf94: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17bf94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17bf98: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BF98u;
    {
        const bool branch_taken_0x17bf98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17bf98) {
            ctx->pc = 0x17BFA8u;
            goto label_17bfa8;
        }
    }
    ctx->pc = 0x17BFA0u;
    // 0x17bfa0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x17BFA0u;
    {
        const bool branch_taken_0x17bfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bfa0) {
            ctx->pc = 0x17C07Cu;
            goto label_17c07c;
        }
    }
    ctx->pc = 0x17BFA8u;
label_17bfa8:
    // 0x17bfa8: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17bfa8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bfac: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17bfacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17bfb0: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17bfb0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17bfb4: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17bfb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17bfb8: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x17bfb8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17bfbc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17bfbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17bfc0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17bfc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17bfc4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17bfc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17bfc8: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x17bfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    // 0x17bfcc: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17bfccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bfd0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17bfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17bfd4: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17bfd4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17bfd8: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17bfd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17bfdc: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x17bfdcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17bfe0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17bfe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17bfe4: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x17bfe4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17bfe8: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17bfe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17bfec: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x17bfecu;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17bff0: 0x7012  mflo        $t6
    ctx->pc = 0x17bff0u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x17bff4: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17BFF4u;
    {
        const bool branch_taken_0x17bff4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bff4) {
            ctx->pc = 0x17BFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17BFF4u;
            // 0x17bff8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17BFFCu;
            goto label_17bffc;
        }
    }
    ctx->pc = 0x17BFFCu;
label_17bffc:
    // 0x17bffc: 0xadae000c  sw          $t6, 0xC($t5)
    ctx->pc = 0x17bffcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 14));
    // 0x17c000: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c000u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c004: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17c004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17c008: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17c008u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17c00c: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17c00cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17c010: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c010u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c014: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x17c014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x17c018: 0x8fc50024  lw          $a1, 0x24($fp)
    ctx->pc = 0x17c018u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17c01c: 0xc060027  jal         func_18009C
    ctx->pc = 0x17C01Cu;
    SET_GPR_U32(ctx, 31, 0x17C024u);
    ctx->pc = 0x18009Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18009Cu, 0x17C01Cu, 0x17C024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C024u;
label_17c024:
    // 0x17c024: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17c024u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c028: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17c028u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x17c02c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c02cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c030: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17c030u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17c034: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c034u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c038: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17c038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17c03c: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17c03cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17c040: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17c040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17c044: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17c044u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c048: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17c048u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c04c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x17c04cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x17c050: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c050u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c054: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17c054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17c058: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17c058u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17c05c: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17c05cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17c060: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c064: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x17c064u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x17c068: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17c068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17c06c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17c06cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17c070: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x17c070u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x17c074: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x17C074u;
    {
        const bool branch_taken_0x17c074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c074) {
            ctx->pc = 0x17BF88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bf88;
        }
    }
    ctx->pc = 0x17C07Cu;
label_17c07c:
    // 0x17c07c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c07cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c080: 0xade000ac  sw          $zero, 0xAC($t7)
    ctx->pc = 0x17c080u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 172), GPR_U32(ctx, 0));
    // 0x17c084: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c084u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c088: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17c088u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c08c: 0xadcf00a8  sw          $t7, 0xA8($t6)
    ctx->pc = 0x17c08cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 168), GPR_U32(ctx, 15));
    // 0x17c090: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c094: 0x8def004c  lw          $t7, 0x4C($t7)
    ctx->pc = 0x17c094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x17c098: 0xafcf004c  sw          $t7, 0x4C($fp)
    ctx->pc = 0x17c098u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 76), GPR_U32(ctx, 15));
    // 0x17c09c: 0x8fce004c  lw          $t6, 0x4C($fp)
    ctx->pc = 0x17c09cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x17c0a0: 0x5c10004  bgez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x17C0A0u;
    {
        const bool branch_taken_0x17c0a0 = (GPR_S64(ctx, 14) >= 0);
        if (branch_taken_0x17c0a0) {
            ctx->pc = 0x17C0B4u;
            goto label_17c0b4;
        }
    }
    ctx->pc = 0x17C0A8u;
    // 0x17c0a8: 0x8fcf004c  lw          $t7, 0x4C($fp)
    ctx->pc = 0x17c0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x17c0ac: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x17c0acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x17c0b0: 0xafcf004c  sw          $t7, 0x4C($fp)
    ctx->pc = 0x17c0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 76), GPR_U32(ctx, 15));
label_17c0b4:
    // 0x17c0b4: 0x8fcf004c  lw          $t7, 0x4C($fp)
    ctx->pc = 0x17c0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x17c0b8: 0xf7103  sra         $t6, $t7, 4
    ctx->pc = 0x17c0b8u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 15), 4));
    // 0x17c0bc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c0c0: 0x8def0050  lw          $t7, 0x50($t7)
    ctx->pc = 0x17c0c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x17c0c4: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x17c0c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17c0c8: 0xafcf0050  sw          $t7, 0x50($fp)
    ctx->pc = 0x17c0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 15));
    // 0x17c0cc: 0x8fce0050  lw          $t6, 0x50($fp)
    ctx->pc = 0x17c0ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x17c0d0: 0x5c10004  bgez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x17C0D0u;
    {
        const bool branch_taken_0x17c0d0 = (GPR_S64(ctx, 14) >= 0);
        if (branch_taken_0x17c0d0) {
            ctx->pc = 0x17C0E4u;
            goto label_17c0e4;
        }
    }
    ctx->pc = 0x17C0D8u;
    // 0x17c0d8: 0x8fcf0050  lw          $t7, 0x50($fp)
    ctx->pc = 0x17c0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x17c0dc: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x17c0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x17c0e0: 0xafcf0050  sw          $t7, 0x50($fp)
    ctx->pc = 0x17c0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 15));
label_17c0e4:
    // 0x17c0e4: 0x8fce0050  lw          $t6, 0x50($fp)
    ctx->pc = 0x17c0e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x17c0e8: 0xe7903  sra         $t7, $t6, 4
    ctx->pc = 0x17c0e8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 4));
    // 0x17c0ec: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c0ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c0f0: 0xadcf00a4  sw          $t7, 0xA4($t6)
    ctx->pc = 0x17c0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 164), GPR_U32(ctx, 15));
    // 0x17c0f4: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c0f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c0f8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c0fc: 0x8def00ac  lw          $t7, 0xAC($t7)
    ctx->pc = 0x17c0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
    // 0x17c100: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17c100u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17c104: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17c104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17c108: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c10c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x17c10cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x17c110: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x17c110u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
label_17c114:
    // 0x17c114: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c114u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c118: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x17c118u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17c11c: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17c11cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17c120: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17c120u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17c124: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C124u;
    {
        const bool branch_taken_0x17c124 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c124) {
            ctx->pc = 0x17C134u;
            goto label_17c134;
        }
    }
    ctx->pc = 0x17C12Cu;
    // 0x17c12c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17C12Cu;
    {
        const bool branch_taken_0x17c12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c12c) {
            ctx->pc = 0x17C1ACu;
            goto label_17c1ac;
        }
    }
    ctx->pc = 0x17C134u;
label_17c134:
    // 0x17c134: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c134u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c138: 0x8dee0068  lw          $t6, 0x68($t7)
    ctx->pc = 0x17c138u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
    // 0x17c13c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17c13cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17c140: 0x1cf6021  addu        $t4, $t6, $t7
    ctx->pc = 0x17c140u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c144: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c144u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c148: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c14c: 0x8def00ac  lw          $t7, 0xAC($t7)
    ctx->pc = 0x17c14cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
    // 0x17c150: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17c150u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17c154: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17c154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17c158: 0x1cf5821  addu        $t3, $t6, $t7
    ctx->pc = 0x17c158u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c15c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c15cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c160: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c164: 0x8def00ac  lw          $t7, 0xAC($t7)
    ctx->pc = 0x17c164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
    // 0x17c168: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17c168u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17c16c: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17c16cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17c170: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c174: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x17c174u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x17c178: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17c178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17c17c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17c17cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17c180: 0x8d6f0008  lw          $t7, 0x8($t3)
    ctx->pc = 0x17c180u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x17c184: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c188: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x17c188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c18c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17c18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c190: 0xc065b12  jal         func_196C48
    ctx->pc = 0x17C190u;
    SET_GPR_U32(ctx, 31, 0x17C198u);
    ctx->pc = 0x196C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196C48u, 0x17C190u, 0x17C198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C198u;
label_17c198:
    // 0x17c198: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17c198u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17c19c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17c19cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17c1a0: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x17c1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x17c1a4: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x17C1A4u;
    {
        const bool branch_taken_0x17c1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c1a4) {
            ctx->pc = 0x17C114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c114;
        }
    }
    ctx->pc = 0x17C1ACu;
label_17c1ac:
    // 0x17c1ac: 0x8fcc0000  lw          $t4, 0x0($fp)
    ctx->pc = 0x17c1acu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c1b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c1b4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c1b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c1b8: 0x8ded0054  lw          $t5, 0x54($t7)
    ctx->pc = 0x17c1b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x17c1bc: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x17c1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x17c1c0: 0x1af001a  div         $zero, $t5, $t7
    ctx->pc = 0x17c1c0u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17c1c4: 0x7012  mflo        $t6
    ctx->pc = 0x17c1c4u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x17c1c8: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17C1C8u;
    {
        const bool branch_taken_0x17c1c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c1c8) {
            ctx->pc = 0x17C1CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17C1C8u;
            // 0x17c1cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17C1D0u;
            goto label_17c1d0;
        }
    }
    ctx->pc = 0x17C1D0u;
label_17c1d0:
    // 0x17c1d0: 0xad8e40cc  sw          $t6, 0x40CC($t4)
    ctx->pc = 0x17c1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16588), GPR_U32(ctx, 14));
    // 0x17c1d4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c1d8: 0x8def40cc  lw          $t7, 0x40CC($t7)
    ctx->pc = 0x17c1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16588)));
    // 0x17c1dc: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x17C1DCu;
    {
        const bool branch_taken_0x17c1dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c1dc) {
            ctx->pc = 0x17C1F0u;
            goto label_17c1f0;
        }
    }
    ctx->pc = 0x17C1E4u;
    // 0x17c1e4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c1e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c1e8: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x17c1e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17c1ec: 0xadcf40cc  sw          $t7, 0x40CC($t6)
    ctx->pc = 0x17c1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16588), GPR_U32(ctx, 15));
label_17c1f0:
    // 0x17c1f0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17c1f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17c1f4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c1f8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c1fc: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x17c1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x17c200: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c204: 0x8dee40cc  lw          $t6, 0x40CC($t7)
    ctx->pc = 0x17c204u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16588)));
    // 0x17c208: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x17c208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17c20c: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x17c20cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17c210: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x17c210u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x17c214: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17c214u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c218: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x17c218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x17c21c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c21cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c220: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17c220u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17c224: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c228: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17c228u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
    // 0x17c22c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c22cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c230: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17c230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c234: 0x8fc50028  lw          $a1, 0x28($fp)
    ctx->pc = 0x17c234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x17c238: 0x8dc640cc  lw          $a2, 0x40CC($t6)
    ctx->pc = 0x17c238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16588)));
    // 0x17c23c: 0xc0924fa  jal         func_2493E8
    ctx->pc = 0x17C23Cu;
    SET_GPR_U32(ctx, 31, 0x17C244u);
    ctx->pc = 0x2493E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2493E8u, 0x17C23Cu, 0x17C244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C244u;
label_17c244:
    // 0x17c244: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x17c244u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
label_17c248:
    // 0x17c248: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c24c: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x17c24cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17c250: 0x8def40cc  lw          $t7, 0x40CC($t7)
    ctx->pc = 0x17c250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16588)));
    // 0x17c254: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17c254u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17c258: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C258u;
    {
        const bool branch_taken_0x17c258 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c258) {
            ctx->pc = 0x17C268u;
            goto label_17c268;
        }
    }
    ctx->pc = 0x17C260u;
    // 0x17c260: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x17C260u;
    {
        const bool branch_taken_0x17c260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c260) {
            ctx->pc = 0x17C2B8u;
            goto label_17c2b8;
        }
    }
    ctx->pc = 0x17C268u;
label_17c268:
    // 0x17c268: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c268u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c26c: 0x25ec40dc  addiu       $t4, $t7, 0x40DC
    ctx->pc = 0x17c26cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
    // 0x17c270: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17c270u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c274: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c274u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c278: 0x8dee0048  lw          $t6, 0x48($t7)
    ctx->pc = 0x17c278u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x17c27c: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x17c27cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17c280: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17c280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17c284: 0x8daf40c8  lw          $t7, 0x40C8($t5)
    ctx->pc = 0x17c284u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16584)));
    // 0x17c288: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17c288u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17c28c: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x17c28cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x17c290: 0x27cf0034  addiu       $t7, $fp, 0x34
    ctx->pc = 0x17c290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 52));
    // 0x17c294: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x17c294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c298: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17c298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c29c: 0xc09253b  jal         func_2494EC
    ctx->pc = 0x17C29Cu;
    SET_GPR_U32(ctx, 31, 0x17C2A4u);
    ctx->pc = 0x2494ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2494ECu, 0x17C29Cu, 0x17C2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C2A4u;
label_17c2a4:
    // 0x17c2a4: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x17c2a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17c2a8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17c2a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17c2ac: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x17c2acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x17c2b0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x17C2B0u;
    {
        const bool branch_taken_0x17c2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c2b0) {
            ctx->pc = 0x17C248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c248;
        }
    }
    ctx->pc = 0x17C2B8u;
label_17c2b8:
    // 0x17c2b8: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x17c2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
label_17c2bc:
    // 0x17c2bc: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x17c2bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17c2c0: 0x29ef0004  slti        $t7, $t7, 0x4
    ctx->pc = 0x17c2c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17c2c4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C2C4u;
    {
        const bool branch_taken_0x17c2c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c2c4) {
            ctx->pc = 0x17C2D4u;
            goto label_17c2d4;
        }
    }
    ctx->pc = 0x17C2CCu;
    // 0x17c2cc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17C2CCu;
    {
        const bool branch_taken_0x17c2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c2cc) {
            ctx->pc = 0x17C34Cu;
            goto label_17c34c;
        }
    }
    ctx->pc = 0x17C2D4u;
label_17c2d4:
    // 0x17c2d4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17c2d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17c2d8: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c2d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c2dc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c2e0: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x17c2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x17c2e4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c2e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c2e8: 0x8dee40cc  lw          $t6, 0x40CC($t7)
    ctx->pc = 0x17c2e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16588)));
    // 0x17c2ec: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x17c2ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17c2f0: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x17c2f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17c2f4: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x17c2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x17c2f8: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17c2f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c2fc: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17c2fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x17c300: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c300u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c304: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17c304u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x17c308: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x17c308u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17c30c: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x17c30cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x17c310: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17c310u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17c314: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c318: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17c318u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17c31c: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17c31cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
    // 0x17c320: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c320u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c324: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17c324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c328: 0x8fc50038  lw          $a1, 0x38($fp)
    ctx->pc = 0x17c328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x17c32c: 0x8dc640cc  lw          $a2, 0x40CC($t6)
    ctx->pc = 0x17c32cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16588)));
    // 0x17c330: 0xc0924fa  jal         func_2493E8
    ctx->pc = 0x17C330u;
    SET_GPR_U32(ctx, 31, 0x17C338u);
    ctx->pc = 0x2493E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2493E8u, 0x17C330u, 0x17C338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C338u;
label_17c338:
    // 0x17c338: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x17c338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17c33c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17c33cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17c340: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x17c340u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x17c344: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x17C344u;
    {
        const bool branch_taken_0x17c344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c344) {
            ctx->pc = 0x17C2BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c2bc;
        }
    }
    ctx->pc = 0x17C34Cu;
label_17c34c:
    // 0x17c34c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17c34cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17c350: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x17c350u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17c354: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17c354u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17c358: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17C358u;
    {
        const bool branch_taken_0x17c358 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c358) {
            ctx->pc = 0x17C394u;
            goto label_17c394;
        }
    }
    ctx->pc = 0x17C360u;
    // 0x17c360: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17c360u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17c364: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17c364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17c368: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17c368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17c36c: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17c36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17c370: 0x240600ef  addiu       $a2, $zero, 0xEF
    ctx->pc = 0x17c370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    // 0x17c374: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17C374u;
    SET_GPR_U32(ctx, 31, 0x17C37Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17C374u, 0x17C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C37Cu;
label_17c37c:
    // 0x17c37c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17c37cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17c380: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17c380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17c384: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17C384u;
    SET_GPR_U32(ctx, 31, 0x17C38Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17C384u, 0x17C38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C38Cu;
label_17c38c:
    // 0x17c38c: 0x0  nop
    ctx->pc = 0x17c38cu;
    // NOP
    // 0x17c390: 0xd  break       0
    ctx->pc = 0x17c390u;
    runtime->handleBreak(rdram, ctx);
label_17c394:
    // 0x17c394: 0xc077872  jal         func_1DE1C8
    ctx->pc = 0x17C394u;
    SET_GPR_U32(ctx, 31, 0x17C39Cu);
    ctx->pc = 0x1DE1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE1C8u, 0x17C394u, 0x17C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C39Cu;
label_17c39c:
    // 0x17c39c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c39cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c3a0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c3a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c3a4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17c3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c3a8: 0x8de540c0  lw          $a1, 0x40C0($t7)
    ctx->pc = 0x17c3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16576)));
    // 0x17c3ac: 0x8dc640c4  lw          $a2, 0x40C4($t6)
    ctx->pc = 0x17c3acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16580)));
    // 0x17c3b0: 0xc077588  jal         func_1DD620
    ctx->pc = 0x17C3B0u;
    SET_GPR_U32(ctx, 31, 0x17C3B8u);
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x17C3B0u, 0x17C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3B8u;
label_17c3b8:
    // 0x17c3b8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17c3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c3bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17c3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c3c0: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x17c3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
    // 0x17c3c4: 0x24c6ff98  addiu       $a2, $a2, -0x68
    ctx->pc = 0x17c3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967192));
    // 0x17c3c8: 0x8fc70000  lw          $a3, 0x0($fp)
    ctx->pc = 0x17c3c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c3cc: 0xc07790e  jal         func_1DE438
    ctx->pc = 0x17C3CCu;
    SET_GPR_U32(ctx, 31, 0x17C3D4u);
    ctx->pc = 0x1DE438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE438u, 0x17C3CCu, 0x17C3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3D4u;
label_17c3d4:
    // 0x17c3d4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17c3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c3d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17c3d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c3dc: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x17c3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
    // 0x17c3e0: 0x24c6ffe8  addiu       $a2, $a2, -0x18
    ctx->pc = 0x17c3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967272));
    // 0x17c3e4: 0x8fc70000  lw          $a3, 0x0($fp)
    ctx->pc = 0x17c3e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c3e8: 0xc07790e  jal         func_1DE438
    ctx->pc = 0x17C3E8u;
    SET_GPR_U32(ctx, 31, 0x17C3F0u);
    ctx->pc = 0x1DE438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE438u, 0x17C3E8u, 0x17C3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3F0u;
label_17c3f0:
    // 0x17c3f0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c3f4: 0x8def006c  lw          $t7, 0x6C($t7)
    ctx->pc = 0x17c3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
    // 0x17c3f8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x17c3f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x17c3fc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x17c3fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x17c400: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17C400u;
    {
        const bool branch_taken_0x17c400 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c400) {
            ctx->pc = 0x17C418u;
            goto label_17c418;
        }
    }
    ctx->pc = 0x17C408u;
    // 0x17c408: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17c408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c40c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17c40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c410: 0xc07791c  jal         func_1DE470
    ctx->pc = 0x17C410u;
    SET_GPR_U32(ctx, 31, 0x17C418u);
    ctx->pc = 0x1DE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE470u, 0x17C410u, 0x17C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C418u;
label_17c418:
    // 0x17c418: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17c418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17c41c: 0x2484fed8  addiu       $a0, $a0, -0x128
    ctx->pc = 0x17c41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967000));
    // 0x17c420: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17c420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c424: 0xc068cb6  jal         func_1A32D8
    ctx->pc = 0x17C424u;
    SET_GPR_U32(ctx, 31, 0x17C42Cu);
    ctx->pc = 0x1A32D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A32D8u, 0x17C424u, 0x17C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C42Cu;
label_17c42c:
    // 0x17c42c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17c42cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17c430: 0x2484fe98  addiu       $a0, $a0, -0x168
    ctx->pc = 0x17c430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966936));
    // 0x17c434: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17c434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c438: 0xc068cc0  jal         func_1A3300
    ctx->pc = 0x17C438u;
    SET_GPR_U32(ctx, 31, 0x17C440u);
    ctx->pc = 0x1A3300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3300u, 0x17C438u, 0x17C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C440u;
label_17c440:
    // 0x17c440: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c440u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c444: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17c444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17c448: 0xadcf4194  sw          $t7, 0x4194($t6)
    ctx->pc = 0x17c448u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16788), GPR_U32(ctx, 15));
    // 0x17c44c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c44cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c450: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17c450u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17c454: 0xadcf4190  sw          $t7, 0x4190($t6)
    ctx->pc = 0x17c454u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16784), GPR_U32(ctx, 15));
    // 0x17c458: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c45c: 0xade04198  sw          $zero, 0x4198($t7)
    ctx->pc = 0x17c45cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16792), GPR_U32(ctx, 0));
    // 0x17c460: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c464: 0xade0419c  sw          $zero, 0x419C($t7)
    ctx->pc = 0x17c464u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16796), GPR_U32(ctx, 0));
    // 0x17c468: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c468u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c46c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17c46cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17c470: 0xadcf41a4  sw          $t7, 0x41A4($t6)
    ctx->pc = 0x17c470u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16804), GPR_U32(ctx, 15));
    // 0x17c474: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c478: 0xade040d4  sw          $zero, 0x40D4($t7)
    ctx->pc = 0x17c478u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16596), GPR_U32(ctx, 0));
    // 0x17c47c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c47cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c480: 0xade040d8  sw          $zero, 0x40D8($t7)
    ctx->pc = 0x17c480u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16600), GPR_U32(ctx, 0));
    // 0x17c484: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17c484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c488: 0xade042b4  sw          $zero, 0x42B4($t7)
    ctx->pc = 0x17c488u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17076), GPR_U32(ctx, 0));
    // 0x17c48c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17c48cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c490: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x17c490u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
label_17c494:
    // 0x17c494: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17c494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x17c498: 0x29ef0004  slti        $t7, $t7, 0x4
    ctx->pc = 0x17c498u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17c49c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C49Cu;
    {
        const bool branch_taken_0x17c49c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c49c) {
            ctx->pc = 0x17C4ACu;
            goto label_17c4ac;
        }
    }
    ctx->pc = 0x17C4A4u;
    // 0x17c4a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x17C4A4u;
    {
        const bool branch_taken_0x17c4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c4a4) {
            ctx->pc = 0x17C4D8u;
            goto label_17c4d8;
        }
    }
    ctx->pc = 0x17C4ACu;
label_17c4ac:
    // 0x17c4ac: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c4acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c4b0: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17c4b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x17c4b4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x17c4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x17c4b8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17c4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17c4bc: 0x25ef43b0  addiu       $t7, $t7, 0x43B0
    ctx->pc = 0x17c4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17328));
    // 0x17c4c0: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x17c4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x17c4c4: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17c4c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x17c4c8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17c4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17c4cc: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x17c4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x17c4d0: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x17C4D0u;
    {
        const bool branch_taken_0x17c4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c4d0) {
            ctx->pc = 0x17C494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c494;
        }
    }
    ctx->pc = 0x17C4D8u;
label_17c4d8:
    // 0x17c4d8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c4d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c4dc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17c4dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17c4e0: 0xadcf43c8  sw          $t7, 0x43C8($t6)
    ctx->pc = 0x17c4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17352), GPR_U32(ctx, 15));
    // 0x17c4e4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17c4e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17c4e8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17c4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17c4ec: 0xadcf43cc  sw          $t7, 0x43CC($t6)
    ctx->pc = 0x17c4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17356), GPR_U32(ctx, 15));
    // 0x17c4f0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17c4f0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c4f4: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x17c4f4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17c4f8: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x17c4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17c4fc: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x17c4fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17c500: 0x3e00008  jr          $ra
    ctx->pc = 0x17C500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C508u;
}
