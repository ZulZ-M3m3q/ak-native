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

// Function: sub_00153968
// Address: 0x153968 - 0x153ac8
void sub_00153968_0x153968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153968_0x153968");
#endif

    switch (ctx->pc) {
        case 0x1539a0u: goto label_1539a0;
        case 0x1539b4u: goto label_1539b4;
        case 0x1539d4u: goto label_1539d4;
        case 0x1539dcu: goto label_1539dc;
        case 0x1539e0u: goto label_1539e0;
        case 0x1539e4u: goto label_1539e4;
        case 0x1539e8u: goto label_1539e8;
        case 0x1539f4u: goto label_1539f4;
        case 0x153a04u: goto label_153a04;
        case 0x153a14u: goto label_153a14;
        case 0x153a28u: goto label_153a28;
        case 0x153a40u: goto label_153a40;
        case 0x153a50u: goto label_153a50;
        case 0x153a58u: goto label_153a58;
        case 0x153a7cu: goto label_153a7c;
        case 0x153a84u: goto label_153a84;
        case 0x153a98u: goto label_153a98;
        case 0x153aa0u: goto label_153aa0;
        case 0x153aa8u: goto label_153aa8;
        default: break;
    }

    ctx->pc = 0x153968u;

    // 0x153968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15396c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15396cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x153970: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x153970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x153974: 0x8c8c0030  lw          $t4, 0x30($a0)
    ctx->pc = 0x153974u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x153978: 0x2d8f0006  sltiu       $t7, $t4, 0x6
    ctx->pc = 0x153978u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x15397c: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x15397Cu;
    {
        const bool branch_taken_0x15397c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x153980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15397Cu;
        // 0x153980: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15397c) {
            ctx->pc = 0x1539E4u;
            goto label_1539e4;
        }
    }
    ctx->pc = 0x153984u;
    // 0x153984: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x153984u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x153988: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x153988u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x15398c: 0x25ce3540  addiu       $t6, $t6, 0x3540
    ctx->pc = 0x15398cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13632));
    // 0x153990: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x153990u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x153994: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x153994u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x153998: 0x1a00008  jr          $t5
    ctx->pc = 0x153998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1539A0u: goto label_1539a0;
            case 0x1539A8u: goto label_1539a8;
            case 0x1539E4u: goto label_1539e4;
            case 0x1539FCu: goto label_1539fc;
            case 0x153A98u: goto label_153a98;
            case 0x153AA8u: goto label_153aa8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153998u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1539A0u;
label_1539a0:
    // 0x1539a0: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x1539a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1539a4: 0xac8f0030  sw          $t7, 0x30($a0)
    ctx->pc = 0x1539a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 15));
label_1539a8:
    // 0x1539a8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1539a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1539ac: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x1539ACu;
    SET_GPR_U32(ctx, 31, 0x1539B4u);
    ctx->pc = 0x1539B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1539ACu;
    // 0x1539b0: 0x248434b0  addiu       $a0, $a0, 0x34B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x1539ACu, 0x1539B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1539B4u;
label_1539b4:
    // 0x1539b4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1539b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1539b8: 0x144f000e  bne         $v0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1539B8u;
    {
        const bool branch_taken_0x1539b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1539BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1539B8u;
        // 0x1539bc: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1539b8) {
            ctx->pc = 0x1539F4u;
            goto label_1539f4;
        }
    }
    ctx->pc = 0x1539C0u;
    // 0x1539c0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1539c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1539c4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1539c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1539c8: 0x248434d0  addiu       $a0, $a0, 0x34D0
    ctx->pc = 0x1539c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13520));
    // 0x1539cc: 0x24a53500  addiu       $a1, $a1, 0x3500
    ctx->pc = 0x1539ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13568));
    // 0x1539d0: 0x24060111  addiu       $a2, $zero, 0x111
    ctx->pc = 0x1539d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_1539d4:
    // 0x1539d4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1539D4u;
    SET_GPR_U32(ctx, 31, 0x1539DCu);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1539D4u, 0x1539DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1539DCu;
label_1539dc:
    // 0x1539dc: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1539dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1539e0:
    // 0x1539e0: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x1539e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_1539e4:
    // 0x1539e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1539e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1539e8:
    // 0x1539e8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1539e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1539ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1539ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1539F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1539ECu;
        // 0x1539f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1539ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1539F4u;
label_1539f4:
    // 0x1539f4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1539f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1539f8: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x1539f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_1539fc:
    // 0x1539fc: 0xc043420  jal         func_10D080
    ctx->pc = 0x1539FCu;
    SET_GPR_U32(ctx, 31, 0x153A04u);
    ctx->pc = 0x153A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1539FCu;
    // 0x153a00: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x1539FCu, 0x153A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A04u;
label_153a04:
    // 0x153a04: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x153A04u;
    {
        const bool branch_taken_0x153a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x153a04) {
            ctx->pc = 0x153A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153A04u;
            // 0x153a08: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1539E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1539e8;
        }
    }
    ctx->pc = 0x153A0Cu;
    // 0x153a0c: 0xc043f5c  jal         func_10FD70
    ctx->pc = 0x153A0Cu;
    SET_GPR_U32(ctx, 31, 0x153A14u);
    ctx->pc = 0x10FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD70u, 0x153A0Cu, 0x153A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A14u;
label_153a14:
    // 0x153a14: 0x27a00  sll         $t7, $v0, 8
    ctx->pc = 0x153a14u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x153a18: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x153a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x153a1c: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x153a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x153a20: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x153A20u;
    SET_GPR_U32(ctx, 31, 0x153A28u);
    ctx->pc = 0x153A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153A20u;
    // 0x153a24: 0xae0f0094  sw          $t7, 0x94($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x153A20u, 0x153A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A28u;
label_153a28:
    // 0x153a28: 0xae0200a4  sw          $v0, 0xA4($s0)
    ctx->pc = 0x153a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 2));
    // 0x153a2c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x153a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153a30: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x153a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x153a34: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x153a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x153a38: 0xc065a58  jal         func_196960
    ctx->pc = 0x153A38u;
    SET_GPR_U32(ctx, 31, 0x153A40u);
    ctx->pc = 0x153A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153A38u;
    // 0x153a3c: 0x8e070040  lw          $a3, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x153A38u, 0x153A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A40u;
label_153a40:
    // 0x153a40: 0x441000e  bgez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x153A40u;
    {
        const bool branch_taken_0x153a40 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x153a40) {
            ctx->pc = 0x153A7Cu;
            goto label_153a7c;
        }
    }
    ctx->pc = 0x153A48u;
    // 0x153a48: 0xc04340e  jal         func_10D038
    ctx->pc = 0x153A48u;
    SET_GPR_U32(ctx, 31, 0x153A50u);
    ctx->pc = 0x153A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153A48u;
    // 0x153a4c: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x153A48u, 0x153A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A50u;
label_153a50:
    // 0x153a50: 0xc0598dc  jal         func_166370
    ctx->pc = 0x153A50u;
    SET_GPR_U32(ctx, 31, 0x153A58u);
    ctx->pc = 0x153A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153A50u;
    // 0x153a54: 0x8e0400a4  lw          $a0, 0xA4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x153A50u, 0x153A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A58u;
label_153a58:
    // 0x153a58: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x153a58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x153a5c: 0xae000094  sw          $zero, 0x94($s0)
    ctx->pc = 0x153a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
    // 0x153a60: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x153a60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x153a64: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x153a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x153a68: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x153a68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x153a6c: 0x24843510  addiu       $a0, $a0, 0x3510
    ctx->pc = 0x153a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13584));
    // 0x153a70: 0x24a53500  addiu       $a1, $a1, 0x3500
    ctx->pc = 0x153a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13568));
    // 0x153a74: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x153A74u;
    {
        const bool branch_taken_0x153a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A74u;
        // 0x153a78: 0x24060126  addiu       $a2, $zero, 0x126 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153a74) {
            ctx->pc = 0x1539D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1539d4;
        }
    }
    ctx->pc = 0x153A7Cu;
label_153a7c:
    // 0x153a7c: 0xc04340e  jal         func_10D038
    ctx->pc = 0x153A7Cu;
    SET_GPR_U32(ctx, 31, 0x153A84u);
    ctx->pc = 0x153A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153A7Cu;
    // 0x153a80: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x153A7Cu, 0x153A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A84u;
label_153a84:
    // 0x153a84: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x153a84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x153a88: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x153a88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x153a8c: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x153a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
    // 0x153a90: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x153A90u;
    {
        const bool branch_taken_0x153a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A90u;
        // 0x153a94: 0xae0e003c  sw          $t6, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153a90) {
            ctx->pc = 0x1539E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1539e4;
        }
    }
    ctx->pc = 0x153A98u;
label_153a98:
    // 0x153a98: 0xc054c98  jal         func_153260
    ctx->pc = 0x153A98u;
    SET_GPR_U32(ctx, 31, 0x153AA0u);
    ctx->pc = 0x153260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153260u, 0x153A98u, 0x153AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153AA0u;
label_153aa0:
    // 0x153aa0: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x153AA0u;
    {
        const bool branch_taken_0x153aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153AA0u;
        // 0x153aa4: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153aa0) {
            ctx->pc = 0x1539E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1539e0;
        }
    }
    ctx->pc = 0x153AA8u;
label_153aa8:
    // 0x153aa8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x153aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153aac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153aacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153ab0: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x153ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x153ab4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153ab8: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x153ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x153abc: 0x8059c1c  j           func_167070
    ctx->pc = 0x153ABCu;
    ctx->pc = 0x153AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153ABCu;
    // 0x153ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x153AC4u;
    // 0x153ac4: 0x0  nop
    ctx->pc = 0x153ac4u;
    // NOP
    ctx->pc = 0x153ac8u;
}
