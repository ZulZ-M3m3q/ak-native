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

// Function: sub_0015F41C
// Address: 0x15f41c - 0x15f474
void sub_0015F41C_0x15f41c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F41C_0x15f41c");
#endif

    switch (ctx->pc) {
        case 0x15f430u: goto label_15f430;
        case 0x15f44cu: goto label_15f44c;
        case 0x15f454u: goto label_15f454;
        default: break;
    }

    ctx->pc = 0x15f41cu;

    // 0x15f41c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f41cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f420: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15f420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15f424: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f428: 0xc0579b7  jal         func_15E6DC
    ctx->pc = 0x15F428u;
    SET_GPR_U32(ctx, 31, 0x15F430u);
    ctx->pc = 0x15F42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F428u;
    // 0x15f42c: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6DCu, 0x15F428u, 0x15F430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F430u;
label_15f430:
    // 0x15f430: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f430u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f434: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x15f434u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x15f438: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15f438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f43c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x15f43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15f440: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15f440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f444: 0xc0895ca  jal         func_225728
    ctx->pc = 0x15F444u;
    SET_GPR_U32(ctx, 31, 0x15F44Cu);
    ctx->pc = 0x15F448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F444u;
    // 0x15f448: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225728u, 0x15F444u, 0x15F44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F44Cu;
label_15f44c:
    // 0x15f44c: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x15F44Cu;
    SET_GPR_U32(ctx, 31, 0x15F454u);
    ctx->pc = 0x15F450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F44Cu;
    // 0x15f450: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x15F44Cu, 0x15F454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F454u;
label_15f454:
    // 0x15f454: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f454u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f458: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x15f458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15f45c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15f45cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f460: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f460u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f464: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15f464u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f468: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f46c: 0x3e00008  jr          $ra
    ctx->pc = 0x15F46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F46Cu;
        // 0x15f470: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F474u;
}
