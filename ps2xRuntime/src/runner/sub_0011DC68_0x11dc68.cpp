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

// Function: sub_0011DC68
// Address: 0x11dc68 - 0x11de88
void sub_0011DC68_0x11dc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DC68_0x11dc68");
#endif

    switch (ctx->pc) {
        case 0x11dc84u: goto label_11dc84;
        case 0x11dc90u: goto label_11dc90;
        case 0x11dc9cu: goto label_11dc9c;
        case 0x11dcacu: goto label_11dcac;
        case 0x11dcbcu: goto label_11dcbc;
        case 0x11dcccu: goto label_11dccc;
        case 0x11dcf4u: goto label_11dcf4;
        case 0x11dd10u: goto label_11dd10;
        case 0x11dd2cu: goto label_11dd2c;
        case 0x11dd3cu: goto label_11dd3c;
        case 0x11dd4cu: goto label_11dd4c;
        case 0x11dd5cu: goto label_11dd5c;
        case 0x11dd64u: goto label_11dd64;
        case 0x11dd68u: goto label_11dd68;
        case 0x11dd80u: goto label_11dd80;
        case 0x11dd88u: goto label_11dd88;
        case 0x11ddb4u: goto label_11ddb4;
        case 0x11ddbcu: goto label_11ddbc;
        case 0x11ddccu: goto label_11ddcc;
        case 0x11ddd4u: goto label_11ddd4;
        case 0x11dde4u: goto label_11dde4;
        case 0x11de18u: goto label_11de18;
        case 0x11de20u: goto label_11de20;
        case 0x11de30u: goto label_11de30;
        case 0x11de38u: goto label_11de38;
        case 0x11de48u: goto label_11de48;
        case 0x11de50u: goto label_11de50;
        case 0x11de5cu: goto label_11de5c;
        case 0x11de64u: goto label_11de64;
        case 0x11de6cu: goto label_11de6c;
        default: break;
    }

    ctx->pc = 0x11dc68u;

    // 0x11dc68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11dc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11dc6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11dc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11dc70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11dc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11dc74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11dc74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dc78: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11dc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11dc7c: 0xc041c66  jal         func_107198
    ctx->pc = 0x11DC7Cu;
    SET_GPR_U32(ctx, 31, 0x11DC84u);
    ctx->pc = 0x11DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DC7Cu;
    // 0x11dc80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x11DC7Cu, 0x11DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DC84u;
label_11dc84:
    // 0x11dc84: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x11dc84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11dc88: 0xc05951e  jal         func_165478
    ctx->pc = 0x11DC88u;
    SET_GPR_U32(ctx, 31, 0x11DC90u);
    ctx->pc = 0x11DC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DC88u;
    // 0x11dc8c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x11DC88u, 0x11DC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DC90u;
label_11dc90:
    // 0x11dc90: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11dc90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11dc94: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11DC94u;
    SET_GPR_U32(ctx, 31, 0x11DC9Cu);
    ctx->pc = 0x11DC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DC94u;
    // 0x11dc98: 0x248471c0  addiu       $a0, $a0, 0x71C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11DC94u, 0x11DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DC9Cu;
label_11dc9c:
    // 0x11dc9c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x11dc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11dca0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11dca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11dca4: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11DCA4u;
    SET_GPR_U32(ctx, 31, 0x11DCACu);
    ctx->pc = 0x11DCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DCA4u;
    // 0x11dca8: 0x248471e0  addiu       $a0, $a0, 0x71E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11DCA4u, 0x11DCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DCACu;
label_11dcac:
    // 0x11dcac: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x11dcacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x11dcb0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11dcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11dcb4: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11DCB4u;
    SET_GPR_U32(ctx, 31, 0x11DCBCu);
    ctx->pc = 0x11DCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DCB4u;
    // 0x11dcb8: 0x248471f8  addiu       $a0, $a0, 0x71F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11DCB4u, 0x11DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DCBCu;
label_11dcbc:
    // 0x11dcbc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x11dcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x11dcc0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11dcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11dcc4: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11DCC4u;
    SET_GPR_U32(ctx, 31, 0x11DCCCu);
    ctx->pc = 0x11DCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DCC4u;
    // 0x11dcc8: 0x24847210  addiu       $a0, $a0, 0x7210 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11DCC4u, 0x11DCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DCCCu;
label_11dccc:
    // 0x11dccc: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x11dcccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11dcd0: 0x2dcf0006  sltiu       $t7, $t6, 0x6
    ctx->pc = 0x11dcd0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x11dcd4: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x11DCD4u;
    {
        const bool branch_taken_0x11dcd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DCD4u;
        // 0x11dcd8: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dcd4) {
            ctx->pc = 0x11DD64u;
            goto label_11dd64;
        }
    }
    ctx->pc = 0x11DCDCu;
    // 0x11dcdc: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x11dcdcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x11dce0: 0x25ce7278  addiu       $t6, $t6, 0x7278
    ctx->pc = 0x11dce0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 29304));
    // 0x11dce4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11dce4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11dce8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11dce8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11dcec: 0x1a00008  jr          $t5
    ctx->pc = 0x11DCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11DCF4u: goto label_11dcf4;
            case 0x11DD34u: goto label_11dd34;
            case 0x11DD64u: goto label_11dd64;
            case 0x11DD80u: goto label_11dd80;
            case 0x11DDECu: goto label_11ddec;
            case 0x11DE64u: goto label_11de64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DCECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11DCF4u;
label_11dcf4:
    // 0x11dcf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11dcf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dcf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11dcf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dcfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11dcfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dd00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11dd00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dd04: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x11dd04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x11dd08: 0xc05068c  jal         func_141A30
    ctx->pc = 0x11DD08u;
    SET_GPR_U32(ctx, 31, 0x11DD10u);
    ctx->pc = 0x11DD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DD08u;
    // 0x11dd0c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x11DD08u, 0x11DD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DD10u;
label_11dd10:
    // 0x11dd10: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11dd10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11dd14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11dd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dd18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11dd18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dd1c: 0x24847228  addiu       $a0, $a0, 0x7228
    ctx->pc = 0x11dd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29224));
    // 0x11dd20: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x11dd20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11dd24: 0xc050744  jal         func_141D10
    ctx->pc = 0x11DD24u;
    SET_GPR_U32(ctx, 31, 0x11DD2Cu);
    ctx->pc = 0x11DD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DD24u;
    // 0x11dd28: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x11DD24u, 0x11DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DD2Cu;
label_11dd2c:
    // 0x11dd2c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11dd2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11dd30: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x11dd30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_11dd34:
    // 0x11dd34: 0xc050784  jal         func_141E10
    ctx->pc = 0x11DD34u;
    SET_GPR_U32(ctx, 31, 0x11DD3Cu);
    ctx->pc = 0x141E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E10u, 0x11DD34u, 0x11DD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DD3Cu;
label_11dd3c:
    // 0x11dd3c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x11DD3Cu;
    {
        const bool branch_taken_0x11dd3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dd3c) {
            ctx->pc = 0x11DD40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DD3Cu;
            // 0x11dd40: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DD68u;
            goto label_11dd68;
        }
    }
    ctx->pc = 0x11DD44u;
    // 0x11dd44: 0xc0507a2  jal         func_141E88
    ctx->pc = 0x11DD44u;
    SET_GPR_U32(ctx, 31, 0x11DD4Cu);
    ctx->pc = 0x11DD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DD44u;
    // 0x11dd48: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E88u, 0x11DD44u, 0x11DD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DD4Cu;
label_11dd4c:
    // 0x11dd4c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x11dd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11dd50: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x11dd50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11dd54: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x11DD54u;
    SET_GPR_U32(ctx, 31, 0x11DD5Cu);
    ctx->pc = 0x11DD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DD54u;
    // 0x11dd58: 0xae0f000c  sw          $t7, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x11DD54u, 0x11DD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DD5Cu;
label_11dd5c:
    // 0x11dd5c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11dd5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11dd60: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x11dd60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_11dd64:
    // 0x11dd64: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x11dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_11dd68:
    // 0x11dd68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11dd68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11dd6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11dd6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11dd70: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11dd70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11dd74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11dd74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11dd78: 0x3e00008  jr          $ra
    ctx->pc = 0x11DD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD78u;
        // 0x11dd7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DD80u;
label_11dd80:
    // 0x11dd80: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11DD80u;
    SET_GPR_U32(ctx, 31, 0x11DD88u);
    ctx->pc = 0x11DD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DD80u;
    // 0x11dd84: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11DD80u, 0x11DD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DD88u;
label_11dd88:
    // 0x11dd88: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x11dd88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11dd8c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11dd8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11dd90: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x11dd90u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x11dd94: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x11dd94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x11dd98: 0x11e0fff2  beqz        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x11DD98u;
    {
        const bool branch_taken_0x11dd98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD98u;
        // 0x11dd9c: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dd98) {
            ctx->pc = 0x11DD64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11dd64;
        }
    }
    ctx->pc = 0x11DDA0u;
    // 0x11dda0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11dda0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dda4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11dda4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dda8: 0x24847248  addiu       $a0, $a0, 0x7248
    ctx->pc = 0x11dda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29256));
    // 0x11ddac: 0xc04fe62  jal         func_13F988
    ctx->pc = 0x11DDACu;
    SET_GPR_U32(ctx, 31, 0x11DDB4u);
    ctx->pc = 0x11DDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DDACu;
    // 0x11ddb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F988u, 0x11DDACu, 0x11DDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DDB4u;
label_11ddb4:
    // 0x11ddb4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11DDB4u;
    SET_GPR_U32(ctx, 31, 0x11DDBCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11DDB4u, 0x11DDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DDBCu;
label_11ddbc:
    // 0x11ddbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ddbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ddc0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x11ddc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11ddc4: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x11DDC4u;
    SET_GPR_U32(ctx, 31, 0x11DDCCu);
    ctx->pc = 0x11DDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DDC4u;
    // 0x11ddc8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x11DDC4u, 0x11DDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DDCCu;
label_11ddcc:
    // 0x11ddcc: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11DDCCu;
    SET_GPR_U32(ctx, 31, 0x11DDD4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11DDCCu, 0x11DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DDD4u;
label_11ddd4:
    // 0x11ddd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ddd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ddd8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11ddd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11dddc: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x11DDDCu;
    SET_GPR_U32(ctx, 31, 0x11DDE4u);
    ctx->pc = 0x11DDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DDDCu;
    // 0x11dde0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x11DDDCu, 0x11DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DDE4u;
label_11dde4:
    // 0x11dde4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x11dde4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11dde8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x11dde8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_11ddec:
    // 0x11ddec: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x11ddecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x11ddf0: 0x11e0ffdc  beqz        $t7, . + 4 + (-0x24 << 2)
    ctx->pc = 0x11DDF0u;
    {
        const bool branch_taken_0x11ddf0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DDF0u;
        // 0x11ddf4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ddf0) {
            ctx->pc = 0x11DD64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11dd64;
        }
    }
    ctx->pc = 0x11DDF8u;
    // 0x11ddf8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x11ddf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ddfc: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11ddfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
    // 0x11de00: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x11de00u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11de04: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x11de04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x11de08: 0x15f10003  bne         $t7, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11DE08u;
    {
        const bool branch_taken_0x11de08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        if (branch_taken_0x11de08) {
            ctx->pc = 0x11DE18u;
            goto label_11de18;
        }
    }
    ctx->pc = 0x11DE10u;
    // 0x11de10: 0xc05064e  jal         func_141938
    ctx->pc = 0x11DE10u;
    SET_GPR_U32(ctx, 31, 0x11DE18u);
    ctx->pc = 0x141938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141938u, 0x11DE10u, 0x11DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DE18u;
label_11de18:
    // 0x11de18: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11DE18u;
    SET_GPR_U32(ctx, 31, 0x11DE20u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11DE18u, 0x11DE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DE20u;
label_11de20:
    // 0x11de20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11de20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11de24: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x11de24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11de28: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x11DE28u;
    SET_GPR_U32(ctx, 31, 0x11DE30u);
    ctx->pc = 0x11DE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DE28u;
    // 0x11de2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x11DE28u, 0x11DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DE30u;
label_11de30:
    // 0x11de30: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11DE30u;
    SET_GPR_U32(ctx, 31, 0x11DE38u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11DE30u, 0x11DE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DE38u;
label_11de38:
    // 0x11de38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11de38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11de3c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11de3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11de40: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x11DE40u;
    SET_GPR_U32(ctx, 31, 0x11DE48u);
    ctx->pc = 0x11DE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DE40u;
    // 0x11de44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x11DE40u, 0x11DE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DE48u;
label_11de48:
    // 0x11de48: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11DE48u;
    SET_GPR_U32(ctx, 31, 0x11DE50u);
    ctx->pc = 0x11DE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DE48u;
    // 0x11de4c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11DE48u, 0x11DE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DE50u;
label_11de50:
    // 0x11de50: 0x8c4f0040  lw          $t7, 0x40($v0)
    ctx->pc = 0x11de50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11de54: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x11de54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11de58: 0xa1f10010  sb          $s1, 0x10($t7)
    ctx->pc = 0x11de58u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 16), (uint8_t)GPR_U32(ctx, 17));
label_11de5c:
    // 0x11de5c: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x11DE5Cu;
    {
        const bool branch_taken_0x11de5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DE5Cu;
        // 0x11de60: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11de5c) {
            ctx->pc = 0x11DD64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11dd64;
        }
    }
    ctx->pc = 0x11DE64u;
label_11de64:
    // 0x11de64: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11DE64u;
    SET_GPR_U32(ctx, 31, 0x11DE6Cu);
    ctx->pc = 0x11DE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DE64u;
    // 0x11de68: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11DE64u, 0x11DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DE6Cu;
label_11de6c:
    // 0x11de6c: 0x5440ffbe  bnel        $v0, $zero, . + 4 + (-0x42 << 2)
    ctx->pc = 0x11DE6Cu;
    {
        const bool branch_taken_0x11de6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11de6c) {
            ctx->pc = 0x11DE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DE6Cu;
            // 0x11de70: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DD68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11dd68;
        }
    }
    ctx->pc = 0x11DE74u;
    // 0x11de74: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11de74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11de78: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x11de78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x11de7c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x11DE7Cu;
    {
        const bool branch_taken_0x11de7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DE7Cu;
        // 0x11de80: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11de7c) {
            ctx->pc = 0x11DE5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11de5c;
        }
    }
    ctx->pc = 0x11DE84u;
    // 0x11de84: 0x0  nop
    ctx->pc = 0x11de84u;
    // NOP
    ctx->pc = 0x11de88u;
}
