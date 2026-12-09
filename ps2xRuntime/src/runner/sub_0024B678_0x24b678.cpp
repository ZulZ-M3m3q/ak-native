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

// Function: sub_0024B678
// Address: 0x24b678 - 0x24b6f0
void sub_0024B678_0x24b678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B678_0x24b678");
#endif

    switch (ctx->pc) {
        case 0x24b68cu: goto label_24b68c;
        case 0x24b6a0u: goto label_24b6a0;
        case 0x24b6c4u: goto label_24b6c4;
        default: break;
    }

    ctx->pc = 0x24b678u;

    // 0x24b678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b67c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24b67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24b680: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24b680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24b684: 0xc092dc8  jal         func_24B720
    ctx->pc = 0x24B684u;
    SET_GPR_U32(ctx, 31, 0x24B68Cu);
    ctx->pc = 0x24B688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B684u;
    // 0x24b688: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B720u, 0x24B684u, 0x24B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B68Cu;
label_24b68c:
    // 0x24b68c: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x24b68cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x24b690: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24b690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24b694: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24b694u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b698: 0x3e00008  jr          $ra
    ctx->pc = 0x24B698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B698u;
        // 0x24b69c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B6A0u;
label_24b6a0:
    // 0x24b6a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24b6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24b6a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24b6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24b6a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24b6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24b6ac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24b6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24b6b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24b6b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6b4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24b6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24b6b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24b6b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6bc: 0xc092dc8  jal         func_24B720
    ctx->pc = 0x24B6BCu;
    SET_GPR_U32(ctx, 31, 0x24B6C4u);
    ctx->pc = 0x24B6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B6BCu;
    // 0x24b6c0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B720u, 0x24B6BCu, 0x24B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B6C4u;
label_24b6c4:
    // 0x24b6c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24b6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6c8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24b6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24b6cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24b6ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24b6d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b6d4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24b6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24b6d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24b6dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24b6dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24b6e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24b6e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6e4: 0x8067c36  j           func_19F0D8
    ctx->pc = 0x24B6E4u;
    ctx->pc = 0x24B6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B6E4u;
    // 0x24b6e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0D8u, 0x24B6E4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24B6ECu;
    // 0x24b6ec: 0x0  nop
    ctx->pc = 0x24b6ecu;
    // NOP
    ctx->pc = 0x24b6f0u;
}
