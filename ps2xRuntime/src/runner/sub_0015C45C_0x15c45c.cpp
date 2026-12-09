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

// Function: sub_0015C45C
// Address: 0x15c45c - 0x15d01c
void sub_0015C45C_0x15c45c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C45C_0x15c45c");
#endif

    switch (ctx->pc) {
        case 0x15c578u: goto label_15c578;
        case 0x15c614u: goto label_15c614;
        case 0x15c66cu: goto label_15c66c;
        case 0x15c7c0u: goto label_15c7c0;
        case 0x15c958u: goto label_15c958;
        case 0x15c9acu: goto label_15c9ac;
        case 0x15c9f4u: goto label_15c9f4;
        case 0x15ca5cu: goto label_15ca5c;
        case 0x15cac8u: goto label_15cac8;
        case 0x15cb10u: goto label_15cb10;
        case 0x15cb4cu: goto label_15cb4c;
        case 0x15cb94u: goto label_15cb94;
        case 0x15cbacu: goto label_15cbac;
        case 0x15cc28u: goto label_15cc28;
        case 0x15cc90u: goto label_15cc90;
        case 0x15cca0u: goto label_15cca0;
        case 0x15cd90u: goto label_15cd90;
        case 0x15cde4u: goto label_15cde4;
        case 0x15ce04u: goto label_15ce04;
        case 0x15ce58u: goto label_15ce58;
        case 0x15ce78u: goto label_15ce78;
        case 0x15ce98u: goto label_15ce98;
        case 0x15cf70u: goto label_15cf70;
        case 0x15cfd0u: goto label_15cfd0;
        default: break;
    }

    ctx->pc = 0x15c45cu;

    // 0x15c45c: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x15c45cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x15c460: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x15c460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x15c464: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15c464u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c468: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15c468u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15c46c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15c46cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15c470: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15c470u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c474: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x15c474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x15c478: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x15c478u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x15c47c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15c47cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c480: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15c480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c484: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15c484u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15c488: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15c488u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15c48c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15c48cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c490: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15c490u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15c494: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x15c494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15c498: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15c498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c49c: 0x25effffb  addiu       $t7, $t7, -0x5
    ctx->pc = 0x15c49cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967291));
    // 0x15c4a0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15c4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15c4a4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15c4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c4a8: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x15c4a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x15c4ac: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15c4acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15c4b0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x15c4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x15c4b4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15c4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c4b8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15c4b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15c4bc: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x15c4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x15c4c0: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x15c4c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c4c4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15c4c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15c4c8: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15c4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15c4cc: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x15c4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x15c4d0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15c4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c4d4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x15c4d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15c4d8: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x15c4d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x15c4dc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15c4dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c4e0: 0x25effeff  addiu       $t7, $t7, -0x101
    ctx->pc = 0x15c4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967039));
    // 0x15c4e4: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x15c4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x15c4e8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c4ec: 0x8def0030  lw          $t7, 0x30($t7)
    ctx->pc = 0x15c4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x15c4f0: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x15c4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x15c4f4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c4f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c4f8: 0x8def0034  lw          $t7, 0x34($t7)
    ctx->pc = 0x15c4f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
    // 0x15c4fc: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x15c4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x15c500: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c504: 0x8def0038  lw          $t7, 0x38($t7)
    ctx->pc = 0x15c504u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x15c508: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x15c508u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x15c50c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c50cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c510: 0x8def003c  lw          $t7, 0x3C($t7)
    ctx->pc = 0x15c510u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
    // 0x15c514: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x15c514u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x15c518: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c51c: 0xddef0040  ld          $t7, 0x40($t7)
    ctx->pc = 0x15c51cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x15c520: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15c520u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15c524: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c528: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x15c528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x15c52c: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15c52cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x15c530: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c534: 0x8def0058  lw          $t7, 0x58($t7)
    ctx->pc = 0x15c534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x15c538: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x15c538u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x15c53c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c53cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c540: 0x8def005c  lw          $t7, 0x5C($t7)
    ctx->pc = 0x15c540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 92)));
    // 0x15c544: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x15c544u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x15c548: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c548u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c54c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x15c54cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c550: 0x8def0060  lw          $t7, 0x60($t7)
    ctx->pc = 0x15c550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
    // 0x15c554: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x15c554u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x15c558: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15c558u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15c55c: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x15c55cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
    // 0x15c560: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c560u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c564: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x15c564u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c568: 0x8def0064  lw          $t7, 0x64($t7)
    ctx->pc = 0x15c568u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 100)));
    // 0x15c56c: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x15c56cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x15c570: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15c570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15c574: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x15c574u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_15c578:
    // 0x15c578: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c57c: 0x2def000f  sltiu       $t7, $t7, 0xF
    ctx->pc = 0x15c57cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x15c580: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x15C580u;
    {
        const bool branch_taken_0x15c580 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c580) {
            ctx->pc = 0x15C5E8u;
            goto label_15c5e8;
        }
    }
    ctx->pc = 0x15C588u;
    // 0x15c588: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15c588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15c58c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15c58cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15c590: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15c590u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15c594: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15c594u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c598: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c59c: 0x1ee7014  dsllv       $t6, $t6, $t7
    ctx->pc = 0x15c59cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x15c5a0: 0xdfcf0030  ld          $t7, 0x30($fp)
    ctx->pc = 0x15c5a0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c5a4: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15c5a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15c5a8: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15c5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15c5ac: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c5acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c5b0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15c5b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15c5b4: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15c5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x15c5b8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15c5b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15c5bc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15c5bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15c5c0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15c5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15c5c4: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15c5c4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c5c8: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c5cc: 0x1ee7014  dsllv       $t6, $t6, $t7
    ctx->pc = 0x15c5ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x15c5d0: 0xdfcf0030  ld          $t7, 0x30($fp)
    ctx->pc = 0x15c5d0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c5d4: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15c5d4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15c5d8: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15c5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15c5dc: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c5e0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15c5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15c5e4: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15c5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_15c5e8:
    // 0x15c5e8: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x15c5e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c5ec: 0x8fcf0044  lw          $t7, 0x44($fp)
    ctx->pc = 0x15c5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x15c5f0: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x15c5f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x15c5f4: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x15c5f4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x15c5f8: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x15c5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x15c5fc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15c5fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c600: 0x27ce0050  addiu       $t6, $fp, 0x50
    ctx->pc = 0x15c600u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
    // 0x15c604: 0x89ea0003  lwl         $t2, 0x3($t7)
    ctx->pc = 0x15c604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x15c608: 0x99ea0000  lwr         $t2, 0x0($t7)
    ctx->pc = 0x15c608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x15c60c: 0xa9ca0003  swl         $t2, 0x3($t6)
    ctx->pc = 0x15c60cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x15c610: 0xb9ca0000  swr         $t2, 0x0($t6)
    ctx->pc = 0x15c610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_15c614:
    // 0x15c614: 0x93cf0051  lbu         $t7, 0x51($fp)
    ctx->pc = 0x15c614u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x15c618: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15c618u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x15c61c: 0xdfce0030  ld          $t6, 0x30($fp)
    ctx->pc = 0x15c61cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c620: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c624: 0x1ee7816  dsrlv       $t7, $t6, $t7
    ctx->pc = 0x15c624u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) >> (GPR_U32(ctx, 15) & 0x3F));
    // 0x15c628: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15c628u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15c62c: 0x8fce0038  lw          $t6, 0x38($fp)
    ctx->pc = 0x15c62cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c630: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c634: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15c634u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c638: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15c638u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x15c63c: 0x93cf0050  lbu         $t7, 0x50($fp)
    ctx->pc = 0x15c63cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x15c640: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15c640u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x15c644: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c648: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x15C648u;
    {
        const bool branch_taken_0x15c648 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c648) {
            ctx->pc = 0x15C66Cu;
            goto label_15c66c;
        }
    }
    ctx->pc = 0x15C650u;
    // 0x15c650: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15c650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15c654: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15c654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15c658: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15c658u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c65c: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15c65cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15c660: 0x93cf0052  lbu         $t7, 0x52($fp)
    ctx->pc = 0x15c660u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 82)));
    // 0x15c664: 0x1000020c  b           . + 4 + (0x20C << 2)
    ctx->pc = 0x15C664u;
    {
        const bool branch_taken_0x15c664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C664u;
        // 0x15c668: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c664) {
            ctx->pc = 0x15CE98u;
            goto label_15ce98;
        }
    }
    ctx->pc = 0x15C66Cu;
label_15c66c:
    // 0x15c66c: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c66cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c670: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x15c670u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x15c674: 0x11e001e3  beqz        $t7, . + 4 + (0x1E3 << 2)
    ctx->pc = 0x15C674u;
    {
        const bool branch_taken_0x15c674 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c674) {
            ctx->pc = 0x15CE04u;
            goto label_15ce04;
        }
    }
    ctx->pc = 0x15C67Cu;
    // 0x15c67c: 0x97cf0052  lhu         $t7, 0x52($fp)
    ctx->pc = 0x15c67cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 82)));
    // 0x15c680: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x15c680u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x15c684: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c684u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c688: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x15c688u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x15c68c: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15c68cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x15c690: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c694: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x15C694u;
    {
        const bool branch_taken_0x15c694 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c694) {
            ctx->pc = 0x15C724u;
            goto label_15c724;
        }
    }
    ctx->pc = 0x15C69Cu;
    // 0x15c69c: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c69cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c6a0: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x15c6a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c6a4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15c6a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x15c6a8: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x15C6A8u;
    {
        const bool branch_taken_0x15c6a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c6a8) {
            ctx->pc = 0x15C6E0u;
            goto label_15c6e0;
        }
    }
    ctx->pc = 0x15C6B0u;
    // 0x15c6b0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15c6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15c6b4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15c6b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15c6b8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15c6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15c6bc: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15c6bcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c6c0: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c6c4: 0x1ee7014  dsllv       $t6, $t6, $t7
    ctx->pc = 0x15c6c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x15c6c8: 0xdfcf0030  ld          $t7, 0x30($fp)
    ctx->pc = 0x15c6c8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c6cc: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15c6ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15c6d0: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15c6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15c6d4: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c6d8: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15c6d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15c6dc: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15c6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_15c6e0:
    // 0x15c6e0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x15c6e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c6e4: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c6e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c6e8: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x15c6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x15c6ec: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x15c6ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15c6f0: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x15c6f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c6f4: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x15c6f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x15c6f8: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15c6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15c6fc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x15c6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15c700: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x15c700u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x15c704: 0xdfce0030  ld          $t6, 0x30($fp)
    ctx->pc = 0x15c704u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c708: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c70c: 0x1ee7816  dsrlv       $t7, $t6, $t7
    ctx->pc = 0x15c70cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) >> (GPR_U32(ctx, 15) & 0x3F));
    // 0x15c710: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15c710u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15c714: 0x8fce0038  lw          $t6, 0x38($fp)
    ctx->pc = 0x15c714u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c718: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c718u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c71c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15c71cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c720: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15c720u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_15c724:
    // 0x15c724: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c728: 0x2def000f  sltiu       $t7, $t7, 0xF
    ctx->pc = 0x15c728u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x15c72c: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x15C72Cu;
    {
        const bool branch_taken_0x15c72c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c72c) {
            ctx->pc = 0x15C794u;
            goto label_15c794;
        }
    }
    ctx->pc = 0x15C734u;
    // 0x15c734: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15c734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15c738: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15c738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15c73c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15c73cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15c740: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15c740u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c744: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c748: 0x1ee7014  dsllv       $t6, $t6, $t7
    ctx->pc = 0x15c748u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x15c74c: 0xdfcf0030  ld          $t7, 0x30($fp)
    ctx->pc = 0x15c74cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c750: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15c750u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15c754: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15c754u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15c758: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c75c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15c75cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15c760: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15c760u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x15c764: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15c764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15c768: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15c768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15c76c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15c76cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15c770: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15c770u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c774: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c778: 0x1ee7014  dsllv       $t6, $t6, $t7
    ctx->pc = 0x15c778u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x15c77c: 0xdfcf0030  ld          $t7, 0x30($fp)
    ctx->pc = 0x15c77cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c780: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15c780u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15c784: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15c784u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15c788: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c78c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15c78cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15c790: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15c790u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_15c794:
    // 0x15c794: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x15c794u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c798: 0x8fcf0048  lw          $t7, 0x48($fp)
    ctx->pc = 0x15c798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
    // 0x15c79c: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x15c79cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x15c7a0: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x15c7a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x15c7a4: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x15c7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x15c7a8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15c7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c7ac: 0x27ce0050  addiu       $t6, $fp, 0x50
    ctx->pc = 0x15c7acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
    // 0x15c7b0: 0x89ea0003  lwl         $t2, 0x3($t7)
    ctx->pc = 0x15c7b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x15c7b4: 0x99ea0000  lwr         $t2, 0x0($t7)
    ctx->pc = 0x15c7b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x15c7b8: 0xa9ca0003  swl         $t2, 0x3($t6)
    ctx->pc = 0x15c7b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x15c7bc: 0xb9ca0000  swr         $t2, 0x0($t6)
    ctx->pc = 0x15c7bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_15c7c0:
    // 0x15c7c0: 0x93cf0051  lbu         $t7, 0x51($fp)
    ctx->pc = 0x15c7c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 81)));
    // 0x15c7c4: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15c7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x15c7c8: 0xdfce0030  ld          $t6, 0x30($fp)
    ctx->pc = 0x15c7c8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c7cc: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c7d0: 0x1ee7816  dsrlv       $t7, $t6, $t7
    ctx->pc = 0x15c7d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) >> (GPR_U32(ctx, 15) & 0x3F));
    // 0x15c7d4: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15c7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15c7d8: 0x8fce0038  lw          $t6, 0x38($fp)
    ctx->pc = 0x15c7d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c7dc: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c7e0: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15c7e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c7e4: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15c7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x15c7e8: 0x93cf0050  lbu         $t7, 0x50($fp)
    ctx->pc = 0x15c7e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x15c7ec: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15c7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x15c7f0: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c7f4: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x15c7f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x15c7f8: 0x11e00165  beqz        $t7, . + 4 + (0x165 << 2)
    ctx->pc = 0x15C7F8u;
    {
        const bool branch_taken_0x15c7f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c7f8) {
            ctx->pc = 0x15CD90u;
            goto label_15cd90;
        }
    }
    ctx->pc = 0x15C800u;
    // 0x15c800: 0x97cf0052  lhu         $t7, 0x52($fp)
    ctx->pc = 0x15c800u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 82)));
    // 0x15c804: 0xafcf0068  sw          $t7, 0x68($fp)
    ctx->pc = 0x15c804u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 104), GPR_U32(ctx, 15));
    // 0x15c808: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c80c: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x15c80cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x15c810: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15c810u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x15c814: 0x8fce0038  lw          $t6, 0x38($fp)
    ctx->pc = 0x15c814u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c818: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c81c: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x15c81cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15c820: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x15C820u;
    {
        const bool branch_taken_0x15c820 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c820) {
            ctx->pc = 0x15C89Cu;
            goto label_15c89c;
        }
    }
    ctx->pc = 0x15C828u;
    // 0x15c828: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15c828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15c82c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15c82cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15c830: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15c830u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15c834: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15c834u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c838: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c83c: 0x1ee7014  dsllv       $t6, $t6, $t7
    ctx->pc = 0x15c83cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x15c840: 0xdfcf0030  ld          $t7, 0x30($fp)
    ctx->pc = 0x15c840u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c844: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15c844u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15c848: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15c848u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15c84c: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c84cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c850: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15c850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15c854: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15c854u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x15c858: 0x8fce0038  lw          $t6, 0x38($fp)
    ctx->pc = 0x15c858u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c85c: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c85cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c860: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x15c860u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15c864: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x15C864u;
    {
        const bool branch_taken_0x15c864 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c864) {
            ctx->pc = 0x15C89Cu;
            goto label_15c89c;
        }
    }
    ctx->pc = 0x15C86Cu;
    // 0x15c86c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15c86cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15c870: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15c870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15c874: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15c874u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15c878: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15c878u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c87c: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c87cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c880: 0x1ee7014  dsllv       $t6, $t6, $t7
    ctx->pc = 0x15c880u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x15c884: 0xdfcf0030  ld          $t7, 0x30($fp)
    ctx->pc = 0x15c884u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c888: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15c888u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15c88c: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15c88cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15c890: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15c890u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c894: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15c894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15c898: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15c898u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_15c89c:
    // 0x15c89c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x15c89cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c8a0: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c8a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c8a4: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x15c8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x15c8a8: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x15c8a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15c8ac: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x15c8acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c8b0: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x15c8b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x15c8b4: 0x8fcf0068  lw          $t7, 0x68($fp)
    ctx->pc = 0x15c8b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x15c8b8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x15c8b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15c8bc: 0xafcf0068  sw          $t7, 0x68($fp)
    ctx->pc = 0x15c8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 104), GPR_U32(ctx, 15));
    // 0x15c8c0: 0xdfce0030  ld          $t6, 0x30($fp)
    ctx->pc = 0x15c8c0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15c8c4: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c8c8: 0x1ee7816  dsrlv       $t7, $t6, $t7
    ctx->pc = 0x15c8c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) >> (GPR_U32(ctx, 15) & 0x3F));
    // 0x15c8cc: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15c8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15c8d0: 0x8fce0038  lw          $t6, 0x38($fp)
    ctx->pc = 0x15c8d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15c8d4: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c8d8: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15c8d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c8dc: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15c8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x15c8e0: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x15c8e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15c8e4: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x15c8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15c8e8: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15c8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c8ec: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15c8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x15c8f0: 0x8fce0068  lw          $t6, 0x68($fp)
    ctx->pc = 0x15c8f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x15c8f4: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c8f8: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15c8f8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x15c8fc: 0x11e000e4  beqz        $t7, . + 4 + (0xE4 << 2)
    ctx->pc = 0x15C8FCu;
    {
        const bool branch_taken_0x15c8fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c8fc) {
            ctx->pc = 0x15CC90u;
            goto label_15cc90;
        }
    }
    ctx->pc = 0x15C904u;
    // 0x15c904: 0x8fce0068  lw          $t6, 0x68($fp)
    ctx->pc = 0x15c904u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x15c908: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c90c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15c90cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c910: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15c910u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x15c914: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x15c914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c918: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x15c918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x15c91c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15c91cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x15c920: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x15C920u;
    {
        const bool branch_taken_0x15c920 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c920) {
            ctx->pc = 0x15C958u;
            goto label_15c958;
        }
    }
    ctx->pc = 0x15C928u;
    // 0x15c928: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15c928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c92c: 0x8def1bcc  lw          $t7, 0x1BCC($t7)
    ctx->pc = 0x15c92cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 7116)));
    // 0x15c930: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15C930u;
    {
        const bool branch_taken_0x15c930 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c930) {
            ctx->pc = 0x15C958u;
            goto label_15c958;
        }
    }
    ctx->pc = 0x15C938u;
    // 0x15c938: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15c938u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15c93c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15c93cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15c940: 0x25ef82a8  addiu       $t7, $t7, -0x7D58
    ctx->pc = 0x15c940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935208));
    // 0x15c944: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x15c944u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x15c948: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15c948u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15c94c: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x15c94cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x15c950: 0x1000015b  b           . + 4 + (0x15B << 2)
    ctx->pc = 0x15C950u;
    {
        const bool branch_taken_0x15c950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C950u;
        // 0x15c954: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c950) {
            ctx->pc = 0x15CEC0u;
            goto label_15cec0;
        }
    }
    ctx->pc = 0x15C958u;
label_15c958:
    // 0x15c958: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x15c958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x15c95c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15c95cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15c960: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15c960u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15c964: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15c964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15c968: 0x15e00022  bnez        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x15C968u;
    {
        const bool branch_taken_0x15c968 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c968) {
            ctx->pc = 0x15C9F4u;
            goto label_15c9f4;
        }
    }
    ctx->pc = 0x15C970u;
    // 0x15c970: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x15c970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15c974: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c974u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c978: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x15c978u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c97c: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15c97cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15c980: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x15c980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15c984: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15c984u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15c988: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x15c988u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c98c: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15c98cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15c990: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x15c990u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15c994: 0x11e0007e  beqz        $t7, . + 4 + (0x7E << 2)
    ctx->pc = 0x15C994u;
    {
        const bool branch_taken_0x15c994 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c994) {
            ctx->pc = 0x15CB90u;
            goto label_15cb90;
        }
    }
    ctx->pc = 0x15C99Cu;
    // 0x15c99c: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15c99cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15c9a0: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x15c9a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c9a4: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15c9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15c9a8: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x15c9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
label_15c9ac:
    // 0x15c9ac: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15c9acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15c9b0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15c9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15c9b4: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15c9b4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c9b8: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15c9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15c9bc: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15c9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15c9c0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15c9c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15c9c4: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15c9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15c9c8: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15c9c8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c9cc: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15c9ccu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15c9d0: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15c9d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c9d4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15c9d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15c9d8: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x15C9D8u;
    {
        const bool branch_taken_0x15c9d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C9D8u;
        // 0x15c9dc: 0xafcf0060  sw          $t7, 0x60($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c9d8) {
            ctx->pc = 0x15C9ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15c9ac;
        }
    }
    ctx->pc = 0x15C9E0u;
    // 0x15c9e0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15c9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15c9e4: 0x8fce0068  lw          $t6, 0x68($fp)
    ctx->pc = 0x15c9e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x15c9e8: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15c9e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15c9ec: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x15C9ECu;
    {
        const bool branch_taken_0x15c9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C9ECu;
        // 0x15c9f0: 0xafcf006c  sw          $t7, 0x6C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c9ec) {
            ctx->pc = 0x15CB90u;
            goto label_15cb90;
        }
    }
    ctx->pc = 0x15C9F4u;
label_15c9f4:
    // 0x15c9f4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15c9f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15c9f8: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x15c9f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15c9fc: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15c9fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x15ca00: 0x11e00043  beqz        $t7, . + 4 + (0x43 << 2)
    ctx->pc = 0x15CA00u;
    {
        const bool branch_taken_0x15ca00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ca00) {
            ctx->pc = 0x15CB10u;
            goto label_15cb10;
        }
    }
    ctx->pc = 0x15CA08u;
    // 0x15ca08: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x15ca08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15ca0c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15ca0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15ca10: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x15ca10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ca14: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15ca14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15ca18: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x15ca18u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ca1c: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15ca1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15ca20: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x15ca20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15ca24: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15ca24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15ca28: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x15ca28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15ca2c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15ca2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15ca30: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15ca30u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ca34: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15ca34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x15ca38: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x15ca38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15ca3c: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15ca3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15ca40: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x15ca40u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15ca44: 0x11e00052  beqz        $t7, . + 4 + (0x52 << 2)
    ctx->pc = 0x15CA44u;
    {
        const bool branch_taken_0x15ca44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ca44) {
            ctx->pc = 0x15CB90u;
            goto label_15cb90;
        }
    }
    ctx->pc = 0x15CA4Cu;
    // 0x15ca4c: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15ca4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15ca50: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x15ca50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15ca54: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15ca54u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15ca58: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x15ca58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
label_15ca5c:
    // 0x15ca5c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15ca5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15ca60: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15ca60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15ca64: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15ca64u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ca68: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15ca68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15ca6c: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15ca6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15ca70: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15ca70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15ca74: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15ca74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15ca78: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15ca78u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ca7c: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15ca7cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15ca80: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15ca80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15ca84: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15ca84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15ca88: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x15CA88u;
    {
        const bool branch_taken_0x15ca88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CA88u;
        // 0x15ca8c: 0xafcf0060  sw          $t7, 0x60($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ca88) {
            ctx->pc = 0x15CA5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15ca5c;
        }
    }
    ctx->pc = 0x15CA90u;
    // 0x15ca90: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x15ca90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x15ca94: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15ca94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15ca98: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15ca98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15ca9c: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x15ca9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15caa0: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15caa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15caa4: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x15caa4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15caa8: 0x11e00039  beqz        $t7, . + 4 + (0x39 << 2)
    ctx->pc = 0x15CAA8u;
    {
        const bool branch_taken_0x15caa8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15caa8) {
            ctx->pc = 0x15CB90u;
            goto label_15cb90;
        }
    }
    ctx->pc = 0x15CAB0u;
    // 0x15cab0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15cab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15cab4: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15cab4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x15cab8: 0x8fce0064  lw          $t6, 0x64($fp)
    ctx->pc = 0x15cab8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15cabc: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15cabcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15cac0: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15cac0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15cac4: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x15cac4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
label_15cac8:
    // 0x15cac8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cacc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15caccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cad0: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15cad0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cad4: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15cad4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15cad8: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15cad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15cadc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cadcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cae0: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cae0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15cae4: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15cae4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15cae8: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15cae8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15caec: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15caecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15caf0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15caf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15caf4: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x15CAF4u;
    {
        const bool branch_taken_0x15caf4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CAF4u;
        // 0x15caf8: 0xafcf0060  sw          $t7, 0x60($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15caf4) {
            ctx->pc = 0x15CAC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15cac8;
        }
    }
    ctx->pc = 0x15CAFCu;
    // 0x15cafc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cafcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cb00: 0x8fce0068  lw          $t6, 0x68($fp)
    ctx->pc = 0x15cb00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x15cb04: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15cb04u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15cb08: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x15CB08u;
    {
        const bool branch_taken_0x15cb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CB08u;
        // 0x15cb0c: 0xafcf006c  sw          $t7, 0x6C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cb08) {
            ctx->pc = 0x15CB90u;
            goto label_15cb90;
        }
    }
    ctx->pc = 0x15CB10u;
label_15cb10:
    // 0x15cb10: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x15cb10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15cb14: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15cb14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15cb18: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x15cb18u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15cb1c: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15cb1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15cb20: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x15cb20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15cb24: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cb24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15cb28: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x15cb28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15cb2c: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15cb2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15cb30: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x15cb30u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15cb34: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x15CB34u;
    {
        const bool branch_taken_0x15cb34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cb34) {
            ctx->pc = 0x15CB90u;
            goto label_15cb90;
        }
    }
    ctx->pc = 0x15CB3Cu;
    // 0x15cb3c: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15cb3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15cb40: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x15cb40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15cb44: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15cb44u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15cb48: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x15cb48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
label_15cb4c:
    // 0x15cb4c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cb4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cb50: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cb50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cb54: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15cb54u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cb58: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15cb58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15cb5c: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15cb5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15cb60: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cb60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cb64: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cb64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15cb68: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15cb68u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15cb6c: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15cb6cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15cb70: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15cb70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15cb74: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15cb74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15cb78: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x15CB78u;
    {
        const bool branch_taken_0x15cb78 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CB78u;
        // 0x15cb7c: 0xafcf0060  sw          $t7, 0x60($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cb78) {
            ctx->pc = 0x15CB4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15cb4c;
        }
    }
    ctx->pc = 0x15CB80u;
    // 0x15cb80: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cb80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cb84: 0x8fce0068  lw          $t6, 0x68($fp)
    ctx->pc = 0x15cb84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x15cb88: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15cb88u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15cb8c: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
label_15cb90:
    // 0x15cb90: 0x0  nop
    ctx->pc = 0x15cb90u;
    // NOP
label_15cb94:
    // 0x15cb94: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15cb94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15cb98: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x15cb98u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x15cb9c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15CB9Cu;
    {
        const bool branch_taken_0x15cb9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cb9c) {
            ctx->pc = 0x15CBACu;
            goto label_15cbac;
        }
    }
    ctx->pc = 0x15CBA4u;
    // 0x15cba4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x15CBA4u;
    {
        const bool branch_taken_0x15cba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cba4) {
            ctx->pc = 0x15CC28u;
            goto label_15cc28;
        }
    }
    ctx->pc = 0x15CBACu;
label_15cbac:
    // 0x15cbac: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cbacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cbb0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cbb4: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15cbb4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cbb8: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15cbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15cbbc: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15cbbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15cbc0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cbc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cbc4: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15cbc8: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15cbc8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15cbcc: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15cbccu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15cbd0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cbd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cbd4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cbd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cbd8: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15cbd8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cbdc: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15cbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15cbe0: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15cbe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15cbe4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cbe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cbe8: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15cbec: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15cbecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15cbf0: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15cbf0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15cbf4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cbf8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cbf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cbfc: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15cbfcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cc00: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15cc00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15cc04: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15cc04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15cc08: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cc08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cc0c: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15cc10: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15cc10u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15cc14: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15cc14u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15cc18: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15cc18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15cc1c: 0x25effffd  addiu       $t7, $t7, -0x3
    ctx->pc = 0x15cc1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967293));
    // 0x15cc20: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x15CC20u;
    {
        const bool branch_taken_0x15cc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CC20u;
        // 0x15cc24: 0xafcf0064  sw          $t7, 0x64($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cc20) {
            ctx->pc = 0x15CB94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15cb94;
        }
    }
    ctx->pc = 0x15CC28u;
label_15cc28:
    // 0x15cc28: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15cc28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15cc2c: 0x11e0009a  beqz        $t7, . + 4 + (0x9A << 2)
    ctx->pc = 0x15CC2Cu;
    {
        const bool branch_taken_0x15cc2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cc2c) {
            ctx->pc = 0x15CE98u;
            goto label_15ce98;
        }
    }
    ctx->pc = 0x15CC34u;
    // 0x15cc34: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cc34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cc38: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cc38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cc3c: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15cc3cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cc40: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15cc40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15cc44: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15cc44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15cc48: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cc48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cc4c: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15cc50: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15cc50u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15cc54: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15cc54u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15cc58: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15cc58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15cc5c: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x15cc5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x15cc60: 0x15e0008d  bnez        $t7, . + 4 + (0x8D << 2)
    ctx->pc = 0x15CC60u;
    {
        const bool branch_taken_0x15cc60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15cc60) {
            ctx->pc = 0x15CE98u;
            goto label_15ce98;
        }
    }
    ctx->pc = 0x15CC68u;
    // 0x15cc68: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cc68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cc6c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cc70: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15cc70u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cc74: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15cc74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15cc78: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15cc78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15cc7c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cc7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cc80: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cc80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15cc84: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15cc84u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15cc88: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x15CC88u;
    {
        const bool branch_taken_0x15cc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CC88u;
        // 0x15cc8c: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cc88) {
            ctx->pc = 0x15CE98u;
            goto label_15ce98;
        }
    }
    ctx->pc = 0x15CC90u;
label_15cc90:
    // 0x15cc90: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cc90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cc94: 0x8fce0068  lw          $t6, 0x68($fp)
    ctx->pc = 0x15cc94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x15cc98: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15cc98u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15cc9c: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
label_15cca0:
    // 0x15cca0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cca4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cca8: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15cca8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ccac: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15ccacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15ccb0: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15ccb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15ccb4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15ccb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15ccb8: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15ccb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15ccbc: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15ccbcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ccc0: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15ccc0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15ccc4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15ccc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15ccc8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15ccc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cccc: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15ccccu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ccd0: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15ccd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15ccd4: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15ccd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15ccd8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15ccd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15ccdc: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15ccdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15cce0: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15cce0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15cce4: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15cce4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15cce8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15ccec: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15ccecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15ccf0: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15ccf0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ccf4: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15ccf4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15ccf8: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15ccf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15ccfc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15ccfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cd00: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cd00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15cd04: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15cd04u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15cd08: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15cd08u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15cd0c: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15cd0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15cd10: 0x25effffd  addiu       $t7, $t7, -0x3
    ctx->pc = 0x15cd10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967293));
    // 0x15cd14: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x15cd14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x15cd18: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15cd18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15cd1c: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x15cd1cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x15cd20: 0x11e0ffdf  beqz        $t7, . + 4 + (-0x21 << 2)
    ctx->pc = 0x15CD20u;
    {
        const bool branch_taken_0x15cd20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cd20) {
            ctx->pc = 0x15CCA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15cca0;
        }
    }
    ctx->pc = 0x15CD28u;
    // 0x15cd28: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15cd28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15cd2c: 0x11e0005a  beqz        $t7, . + 4 + (0x5A << 2)
    ctx->pc = 0x15CD2Cu;
    {
        const bool branch_taken_0x15cd2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cd2c) {
            ctx->pc = 0x15CE98u;
            goto label_15ce98;
        }
    }
    ctx->pc = 0x15CD34u;
    // 0x15cd34: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cd34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cd38: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cd38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cd3c: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15cd3cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cd40: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15cd40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15cd44: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15cd44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15cd48: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cd48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cd4c: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15cd50: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15cd50u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15cd54: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15cd54u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15cd58: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15cd58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15cd5c: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x15cd5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x15cd60: 0x15e0004d  bnez        $t7, . + 4 + (0x4D << 2)
    ctx->pc = 0x15CD60u;
    {
        const bool branch_taken_0x15cd60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15cd60) {
            ctx->pc = 0x15CE98u;
            goto label_15ce98;
        }
    }
    ctx->pc = 0x15CD68u;
    // 0x15cd68: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cd68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cd6c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cd70: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15cd70u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cd74: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15cd74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x15cd78: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15cd78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x15cd7c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cd7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cd80: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x15cd80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
    // 0x15cd84: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15cd84u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15cd88: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x15CD88u;
    {
        const bool branch_taken_0x15cd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CD88u;
        // 0x15cd8c: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cd88) {
            ctx->pc = 0x15CE98u;
            goto label_15ce98;
        }
    }
    ctx->pc = 0x15CD90u;
label_15cd90:
    // 0x15cd90: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15cd90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15cd94: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x15cd94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x15cd98: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x15CD98u;
    {
        const bool branch_taken_0x15cd98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15cd98) {
            ctx->pc = 0x15CDE4u;
            goto label_15cde4;
        }
    }
    ctx->pc = 0x15CDA0u;
    // 0x15cda0: 0x97cd0052  lhu         $t5, 0x52($fp)
    ctx->pc = 0x15cda0u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 82)));
    // 0x15cda4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x15cda4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15cda8: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15cda8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15cdac: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x15cdacu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x15cdb0: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x15cdb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15cdb4: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x15cdb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15cdb8: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x15cdb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x15cdbc: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x15cdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x15cdc0: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x15cdc0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x15cdc4: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x15cdc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x15cdc8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15cdc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15cdcc: 0x27ce0050  addiu       $t6, $fp, 0x50
    ctx->pc = 0x15cdccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
    // 0x15cdd0: 0x89ea0003  lwl         $t2, 0x3($t7)
    ctx->pc = 0x15cdd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x15cdd4: 0x99ea0000  lwr         $t2, 0x0($t7)
    ctx->pc = 0x15cdd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x15cdd8: 0xa9ca0003  swl         $t2, 0x3($t6)
    ctx->pc = 0x15cdd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x15cddc: 0x1000fe78  b           . + 4 + (-0x188 << 2)
    ctx->pc = 0x15CDDCu;
    {
        const bool branch_taken_0x15cddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CDDCu;
        // 0x15cde0: 0xb9ca0000  swr         $t2, 0x0($t6) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cddc) {
            ctx->pc = 0x15C7C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15c7c0;
        }
    }
    ctx->pc = 0x15CDE4u;
label_15cde4:
    // 0x15cde4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15cde4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15cde8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15cde8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15cdec: 0x25ef82c8  addiu       $t7, $t7, -0x7D38
    ctx->pc = 0x15cdecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935240));
    // 0x15cdf0: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x15cdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x15cdf4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15cdf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15cdf8: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x15cdf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x15cdfc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x15CDFCu;
    {
        const bool branch_taken_0x15cdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CDFCu;
        // 0x15ce00: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cdfc) {
            ctx->pc = 0x15CEC0u;
            goto label_15cec0;
        }
    }
    ctx->pc = 0x15CE04u;
label_15ce04:
    // 0x15ce04: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15ce04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15ce08: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x15ce08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x15ce0c: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x15CE0Cu;
    {
        const bool branch_taken_0x15ce0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ce0c) {
            ctx->pc = 0x15CE58u;
            goto label_15ce58;
        }
    }
    ctx->pc = 0x15CE14u;
    // 0x15ce14: 0x97cd0052  lhu         $t5, 0x52($fp)
    ctx->pc = 0x15ce14u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 82)));
    // 0x15ce18: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x15ce18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ce1c: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15ce1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15ce20: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x15ce20u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x15ce24: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x15ce24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15ce28: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x15ce28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15ce2c: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x15ce2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x15ce30: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x15ce30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x15ce34: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x15ce34u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x15ce38: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x15ce38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x15ce3c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15ce3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ce40: 0x27ce0050  addiu       $t6, $fp, 0x50
    ctx->pc = 0x15ce40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
    // 0x15ce44: 0x89ea0003  lwl         $t2, 0x3($t7)
    ctx->pc = 0x15ce44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x15ce48: 0x99ea0000  lwr         $t2, 0x0($t7)
    ctx->pc = 0x15ce48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x15ce4c: 0xa9ca0003  swl         $t2, 0x3($t6)
    ctx->pc = 0x15ce4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x15ce50: 0x1000fdf0  b           . + 4 + (-0x210 << 2)
    ctx->pc = 0x15CE50u;
    {
        const bool branch_taken_0x15ce50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE50u;
        // 0x15ce54: 0xb9ca0000  swr         $t2, 0x0($t6) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ce50) {
            ctx->pc = 0x15C614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15c614;
        }
    }
    ctx->pc = 0x15CE58u;
label_15ce58:
    // 0x15ce58: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x15ce58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15ce5c: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x15ce5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x15ce60: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x15CE60u;
    {
        const bool branch_taken_0x15ce60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ce60) {
            ctx->pc = 0x15CE78u;
            goto label_15ce78;
        }
    }
    ctx->pc = 0x15CE68u;
    // 0x15ce68: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15ce68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ce6c: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x15ce6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x15ce70: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x15CE70u;
    {
        const bool branch_taken_0x15ce70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE70u;
        // 0x15ce74: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ce70) {
            ctx->pc = 0x15CEC0u;
            goto label_15cec0;
        }
    }
    ctx->pc = 0x15CE78u;
label_15ce78:
    // 0x15ce78: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15ce78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ce7c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15ce7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15ce80: 0x25ef82e0  addiu       $t7, $t7, -0x7D20
    ctx->pc = 0x15ce80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935264));
    // 0x15ce84: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x15ce84u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x15ce88: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15ce88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ce8c: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x15ce8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x15ce90: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x15CE90u;
    {
        const bool branch_taken_0x15ce90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE90u;
        // 0x15ce94: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ce90) {
            ctx->pc = 0x15CEC0u;
            goto label_15cec0;
        }
    }
    ctx->pc = 0x15CE98u;
label_15ce98:
    // 0x15ce98: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15ce98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15ce9c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15ce9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15cea0: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15cea0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x15cea4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15CEA4u;
    {
        const bool branch_taken_0x15cea4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cea4) {
            ctx->pc = 0x15CEC0u;
            goto label_15cec0;
        }
    }
    ctx->pc = 0x15CEACu;
    // 0x15ceac: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15ceacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15ceb0: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x15ceb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x15ceb4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15ceb4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x15ceb8: 0x15e0fdaf  bnez        $t7, . + 4 + (-0x251 << 2)
    ctx->pc = 0x15CEB8u;
    {
        const bool branch_taken_0x15ceb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ceb8) {
            ctx->pc = 0x15C578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15c578;
        }
    }
    ctx->pc = 0x15CEC0u;
label_15cec0:
    // 0x15cec0: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15cec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15cec4: 0xf78c2  srl         $t7, $t7, 3
    ctx->pc = 0x15cec4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 3));
    // 0x15cec8: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x15cec8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x15cecc: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15ceccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15ced0: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15ced0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15ced4: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15ced4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ced8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15ced8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15cedc: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x15cedcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x15cee0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15cee0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15cee4: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15cee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15cee8: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15cee8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15ceec: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x15ceecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x15cef0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x15cef0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15cef4: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15cef4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15cef8: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x15cef8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x15cefc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15cefcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15cf00: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15cf00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15cf04: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x15cf04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x15cf08: 0xdfce0030  ld          $t6, 0x30($fp)
    ctx->pc = 0x15cf08u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15cf0c: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x15cf0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x15cf10: 0xffcf0030  sd          $t7, 0x30($fp)
    ctx->pc = 0x15cf10u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 15));
    // 0x15cf14: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15cf14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15cf18: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15cf18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15cf1c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cf1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cf20: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x15cf20u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x15cf24: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15cf24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15cf28: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cf28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cf2c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15cf2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15cf30: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x15cf30u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x15cf34: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15cf34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15cf38: 0xafce0070  sw          $t6, 0x70($fp)
    ctx->pc = 0x15cf38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 112), GPR_U32(ctx, 14));
    // 0x15cf3c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15cf3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15cf40: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15cf40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15cf44: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x15cf44u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15cf48: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15CF48u;
    {
        const bool branch_taken_0x15cf48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cf48) {
            ctx->pc = 0x15CF70u;
            goto label_15cf70;
        }
    }
    ctx->pc = 0x15CF50u;
    // 0x15cf50: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15cf50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15cf54: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15cf54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15cf58: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x15cf58u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15cf5c: 0xafce0074  sw          $t6, 0x74($fp)
    ctx->pc = 0x15cf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 116), GPR_U32(ctx, 14));
    // 0x15cf60: 0x8fcf0074  lw          $t7, 0x74($fp)
    ctx->pc = 0x15cf60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 116)));
    // 0x15cf64: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x15cf64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x15cf68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x15CF68u;
    {
        const bool branch_taken_0x15cf68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF68u;
        // 0x15cf6c: 0xafcf0074  sw          $t7, 0x74($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 116), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cf68) {
            ctx->pc = 0x15CF88u;
            goto label_15cf88;
        }
    }
    ctx->pc = 0x15CF70u;
label_15cf70:
    // 0x15cf70: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15cf70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15cf74: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15cf74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15cf78: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x15cf78u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15cf7c: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x15cf7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x15cf80: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15cf80u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15cf84: 0xafcf0074  sw          $t7, 0x74($fp)
    ctx->pc = 0x15cf84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 116), GPR_U32(ctx, 15));
label_15cf88:
    // 0x15cf88: 0x8fcb0074  lw          $t3, 0x74($fp)
    ctx->pc = 0x15cf88u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 116)));
    // 0x15cf8c: 0x8fca0070  lw          $t2, 0x70($fp)
    ctx->pc = 0x15cf8cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
    // 0x15cf90: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x15cf90u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x15cf94: 0x8fcc0000  lw          $t4, 0x0($fp)
    ctx->pc = 0x15cf94u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15cf98: 0xafcc0078  sw          $t4, 0x78($fp)
    ctx->pc = 0x15cf98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 120), GPR_U32(ctx, 12));
    // 0x15cf9c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cf9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cfa0: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x15cfa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x15cfa4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15cfa4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x15cfa8: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15CFA8u;
    {
        const bool branch_taken_0x15cfa8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cfa8) {
            ctx->pc = 0x15CFD0u;
            goto label_15cfd0;
        }
    }
    ctx->pc = 0x15CFB0u;
    // 0x15cfb0: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x15cfb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x15cfb4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15cfb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cfb8: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x15cfb8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15cfbc: 0xafce007c  sw          $t6, 0x7C($fp)
    ctx->pc = 0x15cfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 124), GPR_U32(ctx, 14));
    // 0x15cfc0: 0x8fcd007c  lw          $t5, 0x7C($fp)
    ctx->pc = 0x15cfc0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 124)));
    // 0x15cfc4: 0x25ad0101  addiu       $t5, $t5, 0x101
    ctx->pc = 0x15cfc4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 257));
    // 0x15cfc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x15CFC8u;
    {
        const bool branch_taken_0x15cfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CFC8u;
        // 0x15cfcc: 0xafcd007c  sw          $t5, 0x7C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 124), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cfc8) {
            ctx->pc = 0x15CFE8u;
            goto label_15cfe8;
        }
    }
    ctx->pc = 0x15CFD0u;
label_15cfd0:
    // 0x15cfd0: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x15cfd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15cfd4: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x15cfd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x15cfd8: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x15cfd8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15cfdc: 0x240f0101  addiu       $t7, $zero, 0x101
    ctx->pc = 0x15cfdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x15cfe0: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15cfe0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15cfe4: 0xafcf007c  sw          $t7, 0x7C($fp)
    ctx->pc = 0x15cfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 124), GPR_U32(ctx, 15));
label_15cfe8:
    // 0x15cfe8: 0x8fcf007c  lw          $t7, 0x7C($fp)
    ctx->pc = 0x15cfe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 124)));
    // 0x15cfec: 0x8fce0078  lw          $t6, 0x78($fp)
    ctx->pc = 0x15cfecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 120)));
    // 0x15cff0: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x15cff0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x15cff4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15cff4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15cff8: 0xdfcf0030  ld          $t7, 0x30($fp)
    ctx->pc = 0x15cff8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15cffc: 0xfdcf0040  sd          $t7, 0x40($t6)
    ctx->pc = 0x15cffcu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 64), GPR_U64(ctx, 15));
    // 0x15d000: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15d000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15d004: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15d004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15d008: 0xadcf0048  sw          $t7, 0x48($t6)
    ctx->pc = 0x15d008u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 72), GPR_U32(ctx, 15));
    // 0x15d00c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15d00cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d010: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x15d010u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x15d014: 0x3e00008  jr          $ra
    ctx->pc = 0x15D014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D014u;
        // 0x15d018: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D01Cu;
}
