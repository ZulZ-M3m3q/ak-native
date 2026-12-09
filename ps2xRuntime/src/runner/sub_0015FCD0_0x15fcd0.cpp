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

// Function: sub_0015FCD0
// Address: 0x15fcd0 - 0x1600a8
void sub_0015FCD0_0x15fcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FCD0_0x15fcd0");
#endif

    switch (ctx->pc) {
        case 0x15fcf4u: goto label_15fcf4;
        case 0x15fd0cu: goto label_15fd0c;
        case 0x15fd20u: goto label_15fd20;
        case 0x15fd70u: goto label_15fd70;
        case 0x15fdecu: goto label_15fdec;
        case 0x15fdf8u: goto label_15fdf8;
        case 0x15fe0cu: goto label_15fe0c;
        case 0x15fe48u: goto label_15fe48;
        case 0x15fe50u: goto label_15fe50;
        case 0x15fe5cu: goto label_15fe5c;
        case 0x15fe74u: goto label_15fe74;
        case 0x15fe90u: goto label_15fe90;
        case 0x15fea0u: goto label_15fea0;
        case 0x15fea8u: goto label_15fea8;
        case 0x15fee0u: goto label_15fee0;
        case 0x15ff0cu: goto label_15ff0c;
        case 0x15ff20u: goto label_15ff20;
        case 0x15ff64u: goto label_15ff64;
        case 0x15ff6cu: goto label_15ff6c;
        case 0x15ff74u: goto label_15ff74;
        case 0x15ff7cu: goto label_15ff7c;
        case 0x15ff84u: goto label_15ff84;
        case 0x15ff8cu: goto label_15ff8c;
        case 0x15ff94u: goto label_15ff94;
        case 0x15ff9cu: goto label_15ff9c;
        case 0x15ffa4u: goto label_15ffa4;
        case 0x15ffacu: goto label_15ffac;
        case 0x15ffb4u: goto label_15ffb4;
        case 0x15ffbcu: goto label_15ffbc;
        case 0x15ffc4u: goto label_15ffc4;
        case 0x15ffccu: goto label_15ffcc;
        case 0x15ffd4u: goto label_15ffd4;
        case 0x15ffdcu: goto label_15ffdc;
        case 0x15ffe4u: goto label_15ffe4;
        case 0x15ffecu: goto label_15ffec;
        case 0x15fff4u: goto label_15fff4;
        case 0x15fffcu: goto label_15fffc;
        case 0x160004u: goto label_160004;
        case 0x16000cu: goto label_16000c;
        case 0x160038u: goto label_160038;
        case 0x16004cu: goto label_16004c;
        case 0x160068u: goto label_160068;
        case 0x160078u: goto label_160078;
        case 0x160094u: goto label_160094;
        default: break;
    }

    ctx->pc = 0x15fcd0u;

    // 0x15fcd0: 0x27bdfbd0  addiu       $sp, $sp, -0x430
    ctx->pc = 0x15fcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966224));
    // 0x15fcd4: 0xffbe0420  sd          $fp, 0x420($sp)
    ctx->pc = 0x15fcd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1056), GPR_U64(ctx, 30));
    // 0x15fcd8: 0xffbf0428  sd          $ra, 0x428($sp)
    ctx->pc = 0x15fcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1064), GPR_U64(ctx, 31));
    // 0x15fcdc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15fcdcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fce0: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15fce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15fce4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15fce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fce8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15fce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fcec: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x15FCECu;
    SET_GPR_U32(ctx, 31, 0x15FCF4u);
    ctx->pc = 0x15FCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FCECu;
    // 0x15fcf0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x15FCECu, 0x15FCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FCF4u;
label_15fcf4:
    // 0x15fcf4: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15fcf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15fcf8: 0xafcf0410  sw          $t7, 0x410($fp)
    ctx->pc = 0x15fcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1040), GPR_U32(ctx, 15));
    // 0x15fcfc: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15fcfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15fd00: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15fd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fd04: 0xc05947b  jal         func_1651EC
    ctx->pc = 0x15FD04u;
    SET_GPR_U32(ctx, 31, 0x15FD0Cu);
    ctx->pc = 0x15FD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FD04u;
    // 0x15fd08: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1651ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1651ECu, 0x15FD04u, 0x15FD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FD0Cu;
label_15fd0c:
    // 0x15fd0c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15fd0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15fd10: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FD10u;
    {
        const bool branch_taken_0x15fd10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fd10) {
            ctx->pc = 0x15FD20u;
            goto label_15fd20;
        }
    }
    ctx->pc = 0x15FD18u;
    // 0x15fd18: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x15FD18u;
    {
        const bool branch_taken_0x15fd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fd18) {
            ctx->pc = 0x160078u;
            goto label_160078;
        }
    }
    ctx->pc = 0x15FD20u;
label_15fd20:
    // 0x15fd20: 0x8fcf0410  lw          $t7, 0x410($fp)
    ctx->pc = 0x15fd20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    // 0x15fd24: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15fd24u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15fd28: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x15fd28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15fd2c: 0x15cf00c7  bne         $t6, $t7, . + 4 + (0xC7 << 2)
    ctx->pc = 0x15FD2Cu;
    {
        const bool branch_taken_0x15fd2c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15fd2c) {
            ctx->pc = 0x16004Cu;
            goto label_16004c;
        }
    }
    ctx->pc = 0x15FD34u;
    // 0x15fd34: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x15fd34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x15fd38: 0xafcf0414  sw          $t7, 0x414($fp)
    ctx->pc = 0x15fd38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1044), GPR_U32(ctx, 15));
    // 0x15fd3c: 0x8fcf0410  lw          $t7, 0x410($fp)
    ctx->pc = 0x15fd3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    // 0x15fd40: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x15fd40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x15fd44: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15fd44u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15fd48: 0x8fcf0414  lw          $t7, 0x414($fp)
    ctx->pc = 0x15fd48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1044)));
    // 0x15fd4c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x15fd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15fd50: 0xafcf0414  sw          $t7, 0x414($fp)
    ctx->pc = 0x15fd50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1044), GPR_U32(ctx, 15));
    // 0x15fd54: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15fd54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15fd58: 0x8fcf0414  lw          $t7, 0x414($fp)
    ctx->pc = 0x15fd58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1044)));
    // 0x15fd5c: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x15fd5cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x15fd60: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FD60u;
    {
        const bool branch_taken_0x15fd60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fd60) {
            ctx->pc = 0x15FD70u;
            goto label_15fd70;
        }
    }
    ctx->pc = 0x15FD68u;
    // 0x15fd68: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x15FD68u;
    {
        const bool branch_taken_0x15fd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fd68) {
            ctx->pc = 0x160078u;
            goto label_160078;
        }
    }
    ctx->pc = 0x15FD70u;
label_15fd70:
    // 0x15fd70: 0x8fcf0410  lw          $t7, 0x410($fp)
    ctx->pc = 0x15fd70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    // 0x15fd74: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x15fd74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x15fd78: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15fd78u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15fd7c: 0x15e00034  bnez        $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x15FD7Cu;
    {
        const bool branch_taken_0x15fd7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fd7c) {
            ctx->pc = 0x15FE50u;
            goto label_15fe50;
        }
    }
    ctx->pc = 0x15FD84u;
    // 0x15fd84: 0x8fcf0410  lw          $t7, 0x410($fp)
    ctx->pc = 0x15fd84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    // 0x15fd88: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15fd88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15fd8c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15fd8cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15fd90: 0x240f0074  addiu       $t7, $zero, 0x74
    ctx->pc = 0x15fd90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x15fd94: 0x11cf0015  beq         $t6, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x15FD94u;
    {
        const bool branch_taken_0x15fd94 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x15fd94) {
            ctx->pc = 0x15FDECu;
            goto label_15fdec;
        }
    }
    ctx->pc = 0x15FD9Cu;
    // 0x15fd9c: 0x8fcf0410  lw          $t7, 0x410($fp)
    ctx->pc = 0x15fd9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    // 0x15fda0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15fda0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15fda4: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15fda4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15fda8: 0x240f0075  addiu       $t7, $zero, 0x75
    ctx->pc = 0x15fda8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x15fdac: 0x11cf000f  beq         $t6, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x15FDACu;
    {
        const bool branch_taken_0x15fdac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x15fdac) {
            ctx->pc = 0x15FDECu;
            goto label_15fdec;
        }
    }
    ctx->pc = 0x15FDB4u;
    // 0x15fdb4: 0x8fcf0410  lw          $t7, 0x410($fp)
    ctx->pc = 0x15fdb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    // 0x15fdb8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15fdb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15fdbc: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15fdbcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15fdc0: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x15fdc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x15fdc4: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15FDC4u;
    {
        const bool branch_taken_0x15fdc4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x15fdc4) {
            ctx->pc = 0x15FDECu;
            goto label_15fdec;
        }
    }
    ctx->pc = 0x15FDCCu;
    // 0x15fdcc: 0x8fcf0410  lw          $t7, 0x410($fp)
    ctx->pc = 0x15fdccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    // 0x15fdd0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15fdd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15fdd4: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15fdd4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15fdd8: 0x240f0079  addiu       $t7, $zero, 0x79
    ctx->pc = 0x15fdd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x15fddc: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FDDCu;
    {
        const bool branch_taken_0x15fddc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x15fddc) {
            ctx->pc = 0x15FDECu;
            goto label_15fdec;
        }
    }
    ctx->pc = 0x15FDE4u;
    // 0x15fde4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x15FDE4u;
    {
        const bool branch_taken_0x15fde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fde4) {
            ctx->pc = 0x15FE50u;
            goto label_15fe50;
        }
    }
    ctx->pc = 0x15FDECu;
label_15fdec:
    // 0x15fdec: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15fdecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15fdf0: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15FDF0u;
    SET_GPR_U32(ctx, 31, 0x15FDF8u);
    ctx->pc = 0x15FDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FDF0u;
    // 0x15fdf4: 0x24848620  addiu       $a0, $a0, -0x79E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15FDF0u, 0x15FDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FDF8u;
label_15fdf8:
    // 0x15fdf8: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15fdf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15fdfc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15fdfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15fe00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe04: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x15FE04u;
    SET_GPR_U32(ctx, 31, 0x15FE0Cu);
    ctx->pc = 0x15FE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE04u;
    // 0x15fe08: 0x8fc60414  lw          $a2, 0x414($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1044)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x15FE04u, 0x15FE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE0Cu;
label_15fe0c:
    // 0x15fe0c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15fe0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15fe10: 0x8fcf0414  lw          $t7, 0x414($fp)
    ctx->pc = 0x15fe10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1044)));
    // 0x15fe14: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15fe14u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15fe18: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x15fe18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x15fe1c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15fe1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15fe20: 0x11e00095  beqz        $t7, . + 4 + (0x95 << 2)
    ctx->pc = 0x15FE20u;
    {
        const bool branch_taken_0x15fe20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fe20) {
            ctx->pc = 0x160078u;
            goto label_160078;
        }
    }
    ctx->pc = 0x15FE28u;
    // 0x15fe28: 0x27cd0010  addiu       $t5, $fp, 0x10
    ctx->pc = 0x15fe28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15fe2c: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x15fe2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15fe30: 0x8fcf0414  lw          $t7, 0x414($fp)
    ctx->pc = 0x15fe30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1044)));
    // 0x15fe34: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15fe34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15fe38: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x15fe38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe3c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x15fe3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe40: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x15FE40u;
    SET_GPR_U32(ctx, 31, 0x15FE48u);
    ctx->pc = 0x15FE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE40u;
    // 0x15fe44: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x15FE40u, 0x15FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE48u;
label_15fe48:
    // 0x15fe48: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x15FE48u;
    {
        const bool branch_taken_0x15fe48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fe48) {
            ctx->pc = 0x160078u;
            goto label_160078;
        }
    }
    ctx->pc = 0x15FE50u;
label_15fe50:
    // 0x15fe50: 0x8fc40410  lw          $a0, 0x410($fp)
    ctx->pc = 0x15fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    // 0x15fe54: 0xc057761  jal         func_15DD84
    ctx->pc = 0x15FE54u;
    SET_GPR_U32(ctx, 31, 0x15FE5Cu);
    ctx->pc = 0x15FE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE54u;
    // 0x15fe58: 0x8fc50414  lw          $a1, 0x414($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1044)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD84u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD84u, 0x15FE54u, 0x15FE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE5Cu;
label_15fe5c:
    // 0x15fe5c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15fe5cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe60: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x15FE60u;
    {
        const bool branch_taken_0x15fe60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fe60) {
            ctx->pc = 0x15FEA0u;
            goto label_15fea0;
        }
    }
    ctx->pc = 0x15FE68u;
    // 0x15fe68: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15fe68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15fe6c: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15FE6Cu;
    SET_GPR_U32(ctx, 31, 0x15FE74u);
    ctx->pc = 0x15FE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE6Cu;
    // 0x15fe70: 0x24848638  addiu       $a0, $a0, -0x79C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15FE6Cu, 0x15FE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE74u;
label_15fe74:
    // 0x15fe74: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x15fe74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15fe78: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15fe78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15fe7c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15fe7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15fe80: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x15fe80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe84: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x15fe84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fe88: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x15FE88u;
    SET_GPR_U32(ctx, 31, 0x15FE90u);
    ctx->pc = 0x15FE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE88u;
    // 0x15fe8c: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x15FE88u, 0x15FE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE90u;
label_15fe90:
    // 0x15fe90: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15fe90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15fe94: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15fe94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15fe98: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x15FE98u;
    {
        const bool branch_taken_0x15fe98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FE98u;
        // 0x15fe9c: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fe98) {
            ctx->pc = 0x15FD0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15fd0c;
        }
    }
    ctx->pc = 0x15FEA0u;
label_15fea0:
    // 0x15fea0: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15FEA0u;
    SET_GPR_U32(ctx, 31, 0x15FEA8u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15FEA0u, 0x15FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FEA8u;
label_15fea8:
    // 0x15fea8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15fea8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15feac: 0xafcf0418  sw          $t7, 0x418($fp)
    ctx->pc = 0x15feacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1048), GPR_U32(ctx, 15));
    // 0x15feb0: 0x8fcf0418  lw          $t7, 0x418($fp)
    ctx->pc = 0x15feb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1048)));
    // 0x15feb4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x15FEB4u;
    {
        const bool branch_taken_0x15feb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15feb4) {
            ctx->pc = 0x15FEE0u;
            goto label_15fee0;
        }
    }
    ctx->pc = 0x15FEBCu;
    // 0x15febc: 0x8fce0418  lw          $t6, 0x418($fp)
    ctx->pc = 0x15febcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1048)));
    // 0x15fec0: 0x8fcf0410  lw          $t7, 0x410($fp)
    ctx->pc = 0x15fec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    // 0x15fec4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15fec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15fec8: 0x91ce000c  lbu         $t6, 0xC($t6)
    ctx->pc = 0x15fec8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x15fecc: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15feccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15fed0: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FED0u;
    {
        const bool branch_taken_0x15fed0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15fed0) {
            ctx->pc = 0x15FEE0u;
            goto label_15fee0;
        }
    }
    ctx->pc = 0x15FED8u;
    // 0x15fed8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x15FED8u;
    {
        const bool branch_taken_0x15fed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fed8) {
            ctx->pc = 0x15FF20u;
            goto label_15ff20;
        }
    }
    ctx->pc = 0x15FEE0u;
label_15fee0:
    // 0x15fee0: 0x27cc0010  addiu       $t4, $fp, 0x10
    ctx->pc = 0x15fee0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15fee4: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x15fee4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15fee8: 0x8fcf0414  lw          $t7, 0x414($fp)
    ctx->pc = 0x15fee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1044)));
    // 0x15feec: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15feecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15fef0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15fef0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15fef4: 0x8fcf0414  lw          $t7, 0x414($fp)
    ctx->pc = 0x15fef4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1044)));
    // 0x15fef8: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15fef8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15fefc: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x15fefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff00: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x15ff00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff04: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x15FF04u;
    SET_GPR_U32(ctx, 31, 0x15FF0Cu);
    ctx->pc = 0x15FF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF04u;
    // 0x15ff08: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x15FF04u, 0x15FF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF0Cu;
label_15ff0c:
    // 0x15ff0c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15ff0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ff10: 0x8fcf0414  lw          $t7, 0x414($fp)
    ctx->pc = 0x15ff10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1044)));
    // 0x15ff14: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15ff14u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ff18: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
    ctx->pc = 0x15FF18u;
    {
        const bool branch_taken_0x15ff18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FF18u;
        // 0x15ff1c: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ff18) {
            ctx->pc = 0x15FD0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15fd0c;
        }
    }
    ctx->pc = 0x15FF20u;
label_15ff20:
    // 0x15ff20: 0x8fcf0410  lw          $t7, 0x410($fp)
    ctx->pc = 0x15ff20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    // 0x15ff24: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15ff24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15ff28: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15ff28u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ff2c: 0x25efff89  addiu       $t7, $t7, -0x77
    ctx->pc = 0x15ff2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967177));
    // 0x15ff30: 0xafcf041c  sw          $t7, 0x41C($fp)
    ctx->pc = 0x15ff30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1052), GPR_U32(ctx, 15));
    // 0x15ff34: 0x8fce041c  lw          $t6, 0x41C($fp)
    ctx->pc = 0x15ff34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1052)));
    // 0x15ff38: 0x2dcf0039  sltiu       $t7, $t6, 0x39
    ctx->pc = 0x15ff38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)57) ? 1 : 0);
    // 0x15ff3c: 0x11e00033  beqz        $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x15FF3Cu;
    {
        const bool branch_taken_0x15ff3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ff3c) {
            ctx->pc = 0x16000Cu;
            goto label_16000c;
        }
    }
    ctx->pc = 0x15FF44u;
    // 0x15ff44: 0x8fcf041c  lw          $t7, 0x41C($fp)
    ctx->pc = 0x15ff44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1052)));
    // 0x15ff48: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x15ff48u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x15ff4c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15ff4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15ff50: 0x25ef8644  addiu       $t7, $t7, -0x79BC
    ctx->pc = 0x15ff50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936132));
    // 0x15ff54: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15ff54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ff58: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15ff58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ff5c: 0x1e00008  jr          $t7
    ctx->pc = 0x15FF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x15FF64u: goto label_15ff64;
            case 0x15FF74u: goto label_15ff74;
            case 0x15FF84u: goto label_15ff84;
            case 0x15FF94u: goto label_15ff94;
            case 0x15FFA4u: goto label_15ffa4;
            case 0x15FFB4u: goto label_15ffb4;
            case 0x15FFC4u: goto label_15ffc4;
            case 0x15FFD4u: goto label_15ffd4;
            case 0x15FFE4u: goto label_15ffe4;
            case 0x15FFF4u: goto label_15fff4;
            case 0x160004u: goto label_160004;
            case 0x16000Cu: goto label_16000c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FF5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15FF64u;
label_15ff64:
    // 0x15ff64: 0xc057aee  jal         func_15EBB8
    ctx->pc = 0x15FF64u;
    SET_GPR_U32(ctx, 31, 0x15FF6Cu);
    ctx->pc = 0x15FF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF64u;
    // 0x15ff68: 0x8fc40410  lw          $a0, 0x410($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EBB8u, 0x15FF64u, 0x15FF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF6Cu;
label_15ff6c:
    // 0x15ff6c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x15FF6Cu;
    {
        const bool branch_taken_0x15ff6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ff6c) {
            ctx->pc = 0x16000Cu;
            goto label_16000c;
        }
    }
    ctx->pc = 0x15FF74u;
label_15ff74:
    // 0x15ff74: 0xc057b45  jal         func_15ED14
    ctx->pc = 0x15FF74u;
    SET_GPR_U32(ctx, 31, 0x15FF7Cu);
    ctx->pc = 0x15FF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF74u;
    // 0x15ff78: 0x8fc40410  lw          $a0, 0x410($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ED14u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ED14u, 0x15FF74u, 0x15FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF7Cu;
label_15ff7c:
    // 0x15ff7c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x15FF7Cu;
    {
        const bool branch_taken_0x15ff7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ff7c) {
            ctx->pc = 0x16000Cu;
            goto label_16000c;
        }
    }
    ctx->pc = 0x15FF84u;
label_15ff84:
    // 0x15ff84: 0xc057bf3  jal         func_15EFCC
    ctx->pc = 0x15FF84u;
    SET_GPR_U32(ctx, 31, 0x15FF8Cu);
    ctx->pc = 0x15FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF84u;
    // 0x15ff88: 0x8fc40410  lw          $a0, 0x410($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EFCCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EFCCu, 0x15FF84u, 0x15FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF8Cu;
label_15ff8c:
    // 0x15ff8c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x15FF8Cu;
    {
        const bool branch_taken_0x15ff8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ff8c) {
            ctx->pc = 0x16000Cu;
            goto label_16000c;
        }
    }
    ctx->pc = 0x15FF94u;
label_15ff94:
    // 0x15ff94: 0xc057c6a  jal         func_15F1A8
    ctx->pc = 0x15FF94u;
    SET_GPR_U32(ctx, 31, 0x15FF9Cu);
    ctx->pc = 0x15FF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF94u;
    // 0x15ff98: 0x8fc40410  lw          $a0, 0x410($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F1A8u, 0x15FF94u, 0x15FF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF9Cu;
label_15ff9c:
    // 0x15ff9c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x15FF9Cu;
    {
        const bool branch_taken_0x15ff9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ff9c) {
            ctx->pc = 0x16000Cu;
            goto label_16000c;
        }
    }
    ctx->pc = 0x15FFA4u;
label_15ffa4:
    // 0x15ffa4: 0xc057ca2  jal         func_15F288
    ctx->pc = 0x15FFA4u;
    SET_GPR_U32(ctx, 31, 0x15FFACu);
    ctx->pc = 0x15FFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FFA4u;
    // 0x15ffa8: 0x8fc40410  lw          $a0, 0x410($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F288u, 0x15FFA4u, 0x15FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FFACu;
label_15ffac:
    // 0x15ffac: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x15FFACu;
    {
        const bool branch_taken_0x15ffac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ffac) {
            ctx->pc = 0x16000Cu;
            goto label_16000c;
        }
    }
    ctx->pc = 0x15FFB4u;
label_15ffb4:
    // 0x15ffb4: 0xc057d1d  jal         func_15F474
    ctx->pc = 0x15FFB4u;
    SET_GPR_U32(ctx, 31, 0x15FFBCu);
    ctx->pc = 0x15FFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FFB4u;
    // 0x15ffb8: 0x8fc40410  lw          $a0, 0x410($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F474u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F474u, 0x15FFB4u, 0x15FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FFBCu;
label_15ffbc:
    // 0x15ffbc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x15FFBCu;
    {
        const bool branch_taken_0x15ffbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ffbc) {
            ctx->pc = 0x16000Cu;
            goto label_16000c;
        }
    }
    ctx->pc = 0x15FFC4u;
label_15ffc4:
    // 0x15ffc4: 0xc057d7b  jal         func_15F5EC
    ctx->pc = 0x15FFC4u;
    SET_GPR_U32(ctx, 31, 0x15FFCCu);
    ctx->pc = 0x15FFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FFC4u;
    // 0x15ffc8: 0x8fc40410  lw          $a0, 0x410($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F5ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F5ECu, 0x15FFC4u, 0x15FFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FFCCu;
label_15ffcc:
    // 0x15ffcc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x15FFCCu;
    {
        const bool branch_taken_0x15ffcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ffcc) {
            ctx->pc = 0x16000Cu;
            goto label_16000c;
        }
    }
    ctx->pc = 0x15FFD4u;
label_15ffd4:
    // 0x15ffd4: 0xc057dd1  jal         func_15F744
    ctx->pc = 0x15FFD4u;
    SET_GPR_U32(ctx, 31, 0x15FFDCu);
    ctx->pc = 0x15FFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FFD4u;
    // 0x15ffd8: 0x8fc40410  lw          $a0, 0x410($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F744u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F744u, 0x15FFD4u, 0x15FFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FFDCu;
label_15ffdc:
    // 0x15ffdc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x15FFDCu;
    {
        const bool branch_taken_0x15ffdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ffdc) {
            ctx->pc = 0x16000Cu;
            goto label_16000c;
        }
    }
    ctx->pc = 0x15FFE4u;
label_15ffe4:
    // 0x15ffe4: 0xc057e04  jal         func_15F810
    ctx->pc = 0x15FFE4u;
    SET_GPR_U32(ctx, 31, 0x15FFECu);
    ctx->pc = 0x15FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FFE4u;
    // 0x15ffe8: 0x8fc40410  lw          $a0, 0x410($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F810u, 0x15FFE4u, 0x15FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FFECu;
label_15ffec:
    // 0x15ffec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x15FFECu;
    {
        const bool branch_taken_0x15ffec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ffec) {
            ctx->pc = 0x16000Cu;
            goto label_16000c;
        }
    }
    ctx->pc = 0x15FFF4u;
label_15fff4:
    // 0x15fff4: 0xc057e45  jal         func_15F914
    ctx->pc = 0x15FFF4u;
    SET_GPR_U32(ctx, 31, 0x15FFFCu);
    ctx->pc = 0x15FFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FFF4u;
    // 0x15fff8: 0x8fc40410  lw          $a0, 0x410($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F914u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F914u, 0x15FFF4u, 0x15FFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FFFCu;
label_15fffc:
    // 0x15fffc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15FFFCu;
    {
        const bool branch_taken_0x15fffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fffc) {
            ctx->pc = 0x16000Cu;
            goto label_16000c;
        }
    }
    ctx->pc = 0x160004u;
label_160004:
    // 0x160004: 0xc057ec8  jal         func_15FB20
    ctx->pc = 0x160004u;
    SET_GPR_U32(ctx, 31, 0x16000Cu);
    ctx->pc = 0x160008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160004u;
    // 0x160008: 0x8fc40410  lw          $a0, 0x410($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FB20u, 0x160004u, 0x16000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16000Cu;
label_16000c:
    // 0x16000c: 0x27cc0010  addiu       $t4, $fp, 0x10
    ctx->pc = 0x16000cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x160010: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x160010u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x160014: 0x8fcf0414  lw          $t7, 0x414($fp)
    ctx->pc = 0x160014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1044)));
    // 0x160018: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x160018u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x16001c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x16001cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160020: 0x8fcf0414  lw          $t7, 0x414($fp)
    ctx->pc = 0x160020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1044)));
    // 0x160024: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x160024u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160028: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x160028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16002c: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x16002cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160030: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x160030u;
    SET_GPR_U32(ctx, 31, 0x160038u);
    ctx->pc = 0x160034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160030u;
    // 0x160034: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x160030u, 0x160038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160038u;
label_160038:
    // 0x160038: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160038u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x16003c: 0x8fcf0414  lw          $t7, 0x414($fp)
    ctx->pc = 0x16003cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1044)));
    // 0x160040: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x160040u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160044: 0x1000ff31  b           . + 4 + (-0xCF << 2)
    ctx->pc = 0x160044u;
    {
        const bool branch_taken_0x160044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160044u;
        // 0x160048: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160044) {
            ctx->pc = 0x15FD0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15fd0c;
        }
    }
    ctx->pc = 0x16004Cu;
label_16004c:
    // 0x16004c: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x16004cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x160050: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x160050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x160054: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x160054u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x160058: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x160058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16005c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x16005cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160060: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x160060u;
    SET_GPR_U32(ctx, 31, 0x160068u);
    ctx->pc = 0x160064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160060u;
    // 0x160064: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x160060u, 0x160068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160068u;
label_160068:
    // 0x160068: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x160068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x16006c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x16006cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x160070: 0x1000ff26  b           . + 4 + (-0xDA << 2)
    ctx->pc = 0x160070u;
    {
        const bool branch_taken_0x160070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160070u;
        // 0x160074: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160070) {
            ctx->pc = 0x15FD0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15fd0c;
        }
    }
    ctx->pc = 0x160078u;
label_160078:
    // 0x160078: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x160078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x16007c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x16007Cu;
    {
        const bool branch_taken_0x16007c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16007c) {
            ctx->pc = 0x160094u;
            goto label_160094;
        }
    }
    ctx->pc = 0x160084u;
    // 0x160084: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x160084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x160088: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x160088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16008c: 0xc059495  jal         func_165254
    ctx->pc = 0x16008Cu;
    SET_GPR_U32(ctx, 31, 0x160094u);
    ctx->pc = 0x160090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16008Cu;
    // 0x160090: 0x8fc50000  lw          $a1, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165254u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165254u, 0x16008Cu, 0x160094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160094u;
label_160094:
    // 0x160094: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x160094u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160098: 0xdfbe0420  ld          $fp, 0x420($sp)
    ctx->pc = 0x160098u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x16009c: 0xdfbf0428  ld          $ra, 0x428($sp)
    ctx->pc = 0x16009cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1064)));
    // 0x1600a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1600A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1600A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1600A0u;
        // 0x1600a4: 0x27bd0430  addiu       $sp, $sp, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1600A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1600A8u;
}
