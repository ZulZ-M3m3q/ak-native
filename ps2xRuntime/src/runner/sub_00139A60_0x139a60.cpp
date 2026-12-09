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

// Function: sub_00139A60
// Address: 0x139a60 - 0x139ac0
void sub_00139A60_0x139a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139A60_0x139a60");
#endif

    switch (ctx->pc) {
        case 0x139a78u: goto label_139a78;
        case 0x139a90u: goto label_139a90;
        case 0x139a9cu: goto label_139a9c;
        case 0x139aa8u: goto label_139aa8;
        default: break;
    }

    ctx->pc = 0x139a60u;

    // 0x139a60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x139a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x139a64: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x139a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x139a68: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x139a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x139a6c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x139a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x139a70: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x139A70u;
    SET_GPR_U32(ctx, 31, 0x139A78u);
    ctx->pc = 0x139A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139A70u;
    // 0x139a74: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x139A70u, 0x139A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139A78u;
label_139a78:
    // 0x139a78: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x139a78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x139a7c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x139a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x139a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139a84: 0x25ef6448  addiu       $t7, $t7, 0x6448
    ctx->pc = 0x139a84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25672));
    // 0x139a88: 0xc04e6b0  jal         func_139AC0
    ctx->pc = 0x139A88u;
    SET_GPR_U32(ctx, 31, 0x139A90u);
    ctx->pc = 0x139A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139A88u;
    // 0x139a8c: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139AC0u, 0x139A88u, 0x139A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139A90u;
label_139a90:
    // 0x139a90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x139a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139a94: 0xc04dd62  jal         func_137588
    ctx->pc = 0x139A94u;
    SET_GPR_U32(ctx, 31, 0x139A9Cu);
    ctx->pc = 0x139A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139A94u;
    // 0x139a98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x139A94u, 0x139A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139A9Cu;
label_139a9c:
    // 0x139a9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139aa0: 0xc04e6e0  jal         func_139B80
    ctx->pc = 0x139AA0u;
    SET_GPR_U32(ctx, 31, 0x139AA8u);
    ctx->pc = 0x139AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139AA0u;
    // 0x139aa4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139B80u, 0x139AA0u, 0x139AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139AA8u;
label_139aa8:
    // 0x139aa8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x139aa8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x139aac: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x139aacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x139ab0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x139ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x139ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x139AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139AB4u;
        // 0x139ab8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139ABCu;
    // 0x139abc: 0x0  nop
    ctx->pc = 0x139abcu;
    // NOP
    ctx->pc = 0x139ac0u;
}
