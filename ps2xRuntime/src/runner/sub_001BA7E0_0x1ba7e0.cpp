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

// Function: sub_001BA7E0
// Address: 0x1ba7e0 - 0x1ba840
void sub_001BA7E0_0x1ba7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA7E0_0x1ba7e0");
#endif

    switch (ctx->pc) {
        case 0x1ba7f4u: goto label_1ba7f4;
        case 0x1ba808u: goto label_1ba808;
        case 0x1ba818u: goto label_1ba818;
        case 0x1ba82cu: goto label_1ba82c;
        default: break;
    }

    ctx->pc = 0x1ba7e0u;

    // 0x1ba7e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ba7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ba7e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ba7e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ba7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ba7ec: 0xc06ea10  jal         func_1BA840
    ctx->pc = 0x1BA7ECu;
    SET_GPR_U32(ctx, 31, 0x1BA7F4u);
    ctx->pc = 0x1BA7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA7ECu;
    // 0x1ba7f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA840u, 0x1BA7ECu, 0x1BA7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA7F4u;
label_1ba7f4:
    // 0x1ba7f4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BA7F4u;
    {
        const bool branch_taken_0x1ba7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA7F4u;
        // 0x1ba7f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba7f4) {
            ctx->pc = 0x1BA82Cu;
            goto label_1ba82c;
        }
    }
    ctx->pc = 0x1BA7FCu;
    // 0x1ba7fc: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1ba7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1ba800: 0xc06e9ca  jal         func_1BA728
    ctx->pc = 0x1BA800u;
    SET_GPR_U32(ctx, 31, 0x1BA808u);
    ctx->pc = 0x1BA804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA800u;
    // 0x1ba804: 0x24a5a870  addiu       $a1, $a1, -0x5790 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA728u, 0x1BA800u, 0x1BA808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA808u;
label_1ba808:
    // 0x1ba808: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1ba808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1ba80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ba80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba810: 0xc06e9ca  jal         func_1BA728
    ctx->pc = 0x1BA810u;
    SET_GPR_U32(ctx, 31, 0x1BA818u);
    ctx->pc = 0x1BA814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA810u;
    // 0x1ba814: 0x24a5a8b0  addiu       $a1, $a1, -0x5750 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA728u, 0x1BA810u, 0x1BA818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA818u;
label_1ba818:
    // 0x1ba818: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ba818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba81c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ba81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ba820: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba820u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba824: 0x806eb2a  j           func_1BACA8
    ctx->pc = 0x1BA824u;
    ctx->pc = 0x1BA828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA824u;
    // 0x1ba828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BACA8u;
    sub_001BACA8_0x1baca8(rdram, ctx, runtime); return;
    ctx->pc = 0x1BA82Cu;
label_1ba82c:
    // 0x1ba82c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba82cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba830: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ba830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ba834: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA834u;
        // 0x1ba838: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA83Cu;
    // 0x1ba83c: 0x0  nop
    ctx->pc = 0x1ba83cu;
    // NOP
    ctx->pc = 0x1ba840u;
}
