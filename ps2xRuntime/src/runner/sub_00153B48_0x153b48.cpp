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

// Function: sub_00153B48
// Address: 0x153b48 - 0x153be0
void sub_00153B48_0x153b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153B48_0x153b48");
#endif

    switch (ctx->pc) {
        case 0x153b5cu: goto label_153b5c;
        case 0x153b70u: goto label_153b70;
        case 0x153b84u: goto label_153b84;
        default: break;
    }

    ctx->pc = 0x153b48u;

    // 0x153b48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153b4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x153b50: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x153b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x153b54: 0xc04339c  jal         func_10CE70
    ctx->pc = 0x153B54u;
    SET_GPR_U32(ctx, 31, 0x153B5Cu);
    ctx->pc = 0x153B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153B54u;
    // 0x153b58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CE70u, 0x153B54u, 0x153B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B5Cu;
label_153b5c:
    // 0x153b5c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x153b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x153b60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x153b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153b64: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x153b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x153b68: 0xc059b40  jal         func_166D00
    ctx->pc = 0x153B68u;
    SET_GPR_U32(ctx, 31, 0x153B70u);
    ctx->pc = 0x153B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153B68u;
    // 0x153b6c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x153B68u, 0x153B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B70u;
label_153b70:
    // 0x153b70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x153b70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153b74: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x153B74u;
    {
        const bool branch_taken_0x153b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153B74u;
        // 0x153b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153b74) {
            ctx->pc = 0x153BD0u;
            goto label_153bd0;
        }
    }
    ctx->pc = 0x153B7Cu;
    // 0x153b7c: 0xc054c40  jal         func_153100
    ctx->pc = 0x153B7Cu;
    SET_GPR_U32(ctx, 31, 0x153B84u);
    ctx->pc = 0x153100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153100u, 0x153B7Cu, 0x153B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B84u;
label_153b84:
    // 0x153b84: 0xaf9091f4  sw          $s0, -0x6E0C($gp)
    ctx->pc = 0x153b84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939124), GPR_U32(ctx, 16));
    // 0x153b88: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x153b88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x153b8c: 0x25ef3558  addiu       $t7, $t7, 0x3558
    ctx->pc = 0x153b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13656));
    // 0x153b90: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x153b90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
    // 0x153b94: 0x960e0006  lhu         $t6, 0x6($s0)
    ctx->pc = 0x153b94u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x153b98: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x153b98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x153b9c: 0x25ef3968  addiu       $t7, $t7, 0x3968
    ctx->pc = 0x153b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14696));
    // 0x153ba0: 0x35ce0001  ori         $t6, $t6, 0x1
    ctx->pc = 0x153ba0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x153ba4: 0xae0f001c  sw          $t7, 0x1C($s0)
    ctx->pc = 0x153ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 15));
    // 0x153ba8: 0xa60e0006  sh          $t6, 0x6($s0)
    ctx->pc = 0x153ba8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 14));
    // 0x153bac: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x153bacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x153bb0: 0x25ef3ac8  addiu       $t7, $t7, 0x3AC8
    ctx->pc = 0x153bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15048));
    // 0x153bb4: 0x3c0e0015  lui         $t6, 0x15
    ctx->pc = 0x153bb4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21 << 16));
    // 0x153bb8: 0xae0f0024  sw          $t7, 0x24($s0)
    ctx->pc = 0x153bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 15));
    // 0x153bbc: 0x25ce3b18  addiu       $t6, $t6, 0x3B18
    ctx->pc = 0x153bbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15128));
    // 0x153bc0: 0xae0e0020  sw          $t6, 0x20($s0)
    ctx->pc = 0x153bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 14));
    // 0x153bc4: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x153bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x153bc8: 0x25ef3b40  addiu       $t7, $t7, 0x3B40
    ctx->pc = 0x153bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15168));
    // 0x153bcc: 0xae0f0028  sw          $t7, 0x28($s0)
    ctx->pc = 0x153bccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 15));
label_153bd0:
    // 0x153bd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153bd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153bd4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x153BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153BD8u;
        // 0x153bdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153BE0u;
}
