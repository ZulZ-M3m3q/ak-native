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

// Function: sub_001BDE98
// Address: 0x1bde98 - 0x1bdf38
void sub_001BDE98_0x1bde98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDE98_0x1bde98");
#endif

    switch (ctx->pc) {
        case 0x1bdeccu: goto label_1bdecc;
        case 0x1bded8u: goto label_1bded8;
        case 0x1bdf08u: goto label_1bdf08;
        case 0x1bdf14u: goto label_1bdf14;
        default: break;
    }

    ctx->pc = 0x1bde98u;

    // 0x1bde98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bde98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bde9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bde9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bdea0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bdea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bdea4: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x1bdea4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bdea8: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x1bdea8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
    // 0x1bdeac: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1BDEACu;
    {
        const bool branch_taken_0x1bdeac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDEACu;
        // 0x1bdeb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdeac) {
            ctx->pc = 0x1BDEE4u;
            goto label_1bdee4;
        }
    }
    ctx->pc = 0x1BDEB4u;
    // 0x1bdeb4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bdeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bdeb8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1bdeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1bdebc: 0x24a5e190  addiu       $a1, $a1, -0x1E70
    ctx->pc = 0x1bdebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959504));
    // 0x1bdec0: 0x24060111  addiu       $a2, $zero, 0x111
    ctx->pc = 0x1bdec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x1bdec4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BDEC4u;
    SET_GPR_U32(ctx, 31, 0x1BDECCu);
    ctx->pc = 0x1BDEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDEC4u;
    // 0x1bdec8: 0x2484e1b8  addiu       $a0, $a0, -0x1E48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BDEC4u, 0x1BDECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDECCu;
label_1bdecc:
    // 0x1bdecc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bdeccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bded0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BDED0u;
    SET_GPR_U32(ctx, 31, 0x1BDED8u);
    ctx->pc = 0x1BDED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDED0u;
    // 0x1bded4: 0x2484e1c8  addiu       $a0, $a0, -0x1E38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BDED0u, 0x1BDED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDED8u;
label_1bded8:
    // 0x1bded8: 0x0  nop
    ctx->pc = 0x1bded8u;
    // NOP
    // 0x1bdedc: 0xd  break       0
    ctx->pc = 0x1bdedcu;
    runtime->handleBreak(rdram, ctx);
    // 0x1bdee0: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x1bdee0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1bdee4:
    // 0x1bdee4: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x1bdee4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x1bdee8: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1BDEE8u;
    {
        const bool branch_taken_0x1bdee8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDEE8u;
        // 0x1bdeec: 0x35cf0020  ori         $t7, $t6, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdee8) {
            ctx->pc = 0x1BDF24u;
            goto label_1bdf24;
        }
    }
    ctx->pc = 0x1BDEF0u;
    // 0x1bdef0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bdef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bdef4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1bdef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1bdef8: 0x24060112  addiu       $a2, $zero, 0x112
    ctx->pc = 0x1bdef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x1bdefc: 0x24a5e190  addiu       $a1, $a1, -0x1E70
    ctx->pc = 0x1bdefcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959504));
    // 0x1bdf00: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BDF00u;
    SET_GPR_U32(ctx, 31, 0x1BDF08u);
    ctx->pc = 0x1BDF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDF00u;
    // 0x1bdf04: 0x2484e1b8  addiu       $a0, $a0, -0x1E48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BDF00u, 0x1BDF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDF08u;
label_1bdf08:
    // 0x1bdf08: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bdf08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bdf0c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BDF0Cu;
    SET_GPR_U32(ctx, 31, 0x1BDF14u);
    ctx->pc = 0x1BDF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDF0Cu;
    // 0x1bdf10: 0x2484e1c8  addiu       $a0, $a0, -0x1E38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BDF0Cu, 0x1BDF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDF14u;
label_1bdf14:
    // 0x1bdf14: 0x0  nop
    ctx->pc = 0x1bdf14u;
    // NOP
    // 0x1bdf18: 0xd  break       0
    ctx->pc = 0x1bdf18u;
    runtime->handleBreak(rdram, ctx);
    // 0x1bdf1c: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x1bdf1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bdf20: 0x35cf0020  ori         $t7, $t6, 0x20
    ctx->pc = 0x1bdf20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32);
label_1bdf24:
    // 0x1bdf24: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bdf24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bdf28: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1bdf28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x1bdf2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bdf2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bdf30: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF30u;
        // 0x1bdf34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDF38u;
}
