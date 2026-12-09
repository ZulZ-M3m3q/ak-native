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

// Function: sub_00181C68
// Address: 0x181c68 - 0x181cd8
void sub_00181C68_0x181c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181C68_0x181c68");
#endif

    switch (ctx->pc) {
        case 0x181c98u: goto label_181c98;
        case 0x181ca4u: goto label_181ca4;
        default: break;
    }

    ctx->pc = 0x181c68u;

    // 0x181c68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x181c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x181c6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181c70: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x181c74: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x181c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x181c78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x181c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181c7c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x181c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x181c80: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x181c80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181c84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x181c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x181c88: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x181c88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181c8c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x181c8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181c90: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x181C90u;
    SET_GPR_U32(ctx, 31, 0x181C98u);
    ctx->pc = 0x181C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181C90u;
    // 0x181c94: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x181C90u, 0x181C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C98u;
label_181c98:
    // 0x181c98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x181c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181c9c: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x181C9Cu;
    SET_GPR_U32(ctx, 31, 0x181CA4u);
    ctx->pc = 0x181CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181C9Cu;
    // 0x181ca0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x181C9Cu, 0x181CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181CA4u;
label_181ca4:
    // 0x181ca4: 0x108340  sll         $s0, $s0, 13
    ctx->pc = 0x181ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x181ca8: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x181ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x181cac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x181cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181cb0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x181cb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181cb4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x181cb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181cb8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x181cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x181cbc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x181cbcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181cc0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x181cc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181cc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181cc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181cc8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x181cc8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x181ccc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x181cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181cd0: 0x8062a80  j           func_18AA00
    ctx->pc = 0x181CD0u;
    ctx->pc = 0x181CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181CD0u;
    // 0x181cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AA00u, 0x181CD0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181CD8u;
}
