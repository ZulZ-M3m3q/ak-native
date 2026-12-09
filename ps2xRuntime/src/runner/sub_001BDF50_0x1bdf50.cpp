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

// Function: sub_001BDF50
// Address: 0x1bdf50 - 0x1bdff0
void sub_001BDF50_0x1bdf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDF50_0x1bdf50");
#endif

    switch (ctx->pc) {
        case 0x1bdf78u: goto label_1bdf78;
        case 0x1bdf98u: goto label_1bdf98;
        case 0x1bdfb8u: goto label_1bdfb8;
        case 0x1bdfc4u: goto label_1bdfc4;
        default: break;
    }

    ctx->pc = 0x1bdf50u;

    // 0x1bdf50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bdf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bdf54: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1bdf54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1bdf58: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1bdf58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1bdf5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bdf5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bdf60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bdf60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdf64: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1bdf64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bdf68: 0x95e6000c  lhu         $a2, 0xC($t7)
    ctx->pc = 0x1bdf68u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1bdf6c: 0x95e5000a  lhu         $a1, 0xA($t7)
    ctx->pc = 0x1bdf6cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 10)));
    // 0x1bdf70: 0xc06cef0  jal         func_1B3BC0
    ctx->pc = 0x1BDF70u;
    SET_GPR_U32(ctx, 31, 0x1BDF78u);
    ctx->pc = 0x1BDF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDF70u;
    // 0x1bdf74: 0x95e40008  lhu         $a0, 0x8($t7) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3BC0u, 0x1BDF70u, 0x1BDF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDF78u;
label_1bdf78:
    // 0x1bdf78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bdf78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdf7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bdf7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdf80: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1bdf80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1bdf84: 0x6200015  bltz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BDF84u;
    {
        const bool branch_taken_0x1bdf84 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1BDF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF84u;
        // 0x1bdf88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdf84) {
            ctx->pc = 0x1BDFDCu;
            goto label_1bdfdc;
        }
    }
    ctx->pc = 0x1BDF8Cu;
    // 0x1bdf8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1bdf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bdf90: 0xc06db8e  jal         func_1B6E38
    ctx->pc = 0x1BDF90u;
    SET_GPR_U32(ctx, 31, 0x1BDF98u);
    ctx->pc = 0x1BDF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDF90u;
    // 0x1bdf94: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E38u, 0x1BDF90u, 0x1BDF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDF98u;
label_1bdf98:
    // 0x1bdf98: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bdf98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bdf9c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1bdf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1bdfa0: 0x2484e1b8  addiu       $a0, $a0, -0x1E48
    ctx->pc = 0x1bdfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959544));
    // 0x1bdfa4: 0x24a5e190  addiu       $a1, $a1, -0x1E70
    ctx->pc = 0x1bdfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959504));
    // 0x1bdfa8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BDFA8u;
    {
        const bool branch_taken_0x1bdfa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDFA8u;
        // 0x1bdfac: 0x24060134  addiu       $a2, $zero, 0x134 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdfa8) {
            ctx->pc = 0x1BDFCCu;
            goto label_1bdfcc;
        }
    }
    ctx->pc = 0x1BDFB0u;
    // 0x1bdfb0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BDFB0u;
    SET_GPR_U32(ctx, 31, 0x1BDFB8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BDFB0u, 0x1BDFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDFB8u;
label_1bdfb8:
    // 0x1bdfb8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bdfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bdfbc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BDFBCu;
    SET_GPR_U32(ctx, 31, 0x1BDFC4u);
    ctx->pc = 0x1BDFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDFBCu;
    // 0x1bdfc0: 0x2484e1c8  addiu       $a0, $a0, -0x1E38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BDFBCu, 0x1BDFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDFC4u;
label_1bdfc4:
    // 0x1bdfc4: 0x0  nop
    ctx->pc = 0x1bdfc4u;
    // NOP
    // 0x1bdfc8: 0xd  break       0
    ctx->pc = 0x1bdfc8u;
    runtime->handleBreak(rdram, ctx);
label_1bdfcc:
    // 0x1bdfcc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1bdfccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bdfd0: 0x117140  sll         $t6, $s1, 5
    ctx->pc = 0x1bdfd0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x1bdfd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bdfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bdfd8: 0xa5ee0018  sh          $t6, 0x18($t7)
    ctx->pc = 0x1bdfd8u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 24), (uint16_t)GPR_U32(ctx, 14));
label_1bdfdc:
    // 0x1bdfdc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1bdfdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bdfe0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1bdfe0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bdfe4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bdfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bdfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDFE8u;
        // 0x1bdfec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDFF0u;
}
