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

// Function: sub_0015F8BC
// Address: 0x15f8bc - 0x15f914
void sub_0015F8BC_0x15f8bc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F8BC_0x15f8bc");
#endif

    switch (ctx->pc) {
        case 0x15f8d0u: goto label_15f8d0;
        case 0x15f8ecu: goto label_15f8ec;
        case 0x15f8f4u: goto label_15f8f4;
        default: break;
    }

    ctx->pc = 0x15f8bcu;

    // 0x15f8bc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f8bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f8c0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15f8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15f8c4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f8c8: 0xc0579b7  jal         func_15E6DC
    ctx->pc = 0x15F8C8u;
    SET_GPR_U32(ctx, 31, 0x15F8D0u);
    ctx->pc = 0x15F8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F8C8u;
    // 0x15f8cc: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6DCu, 0x15F8C8u, 0x15F8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F8D0u;
label_15f8d0:
    // 0x15f8d0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f8d0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f8d4: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x15f8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x15f8d8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15f8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f8dc: 0x240500ac  addiu       $a1, $zero, 0xAC
    ctx->pc = 0x15f8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x15f8e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15f8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f8e4: 0xc0895ca  jal         func_225728
    ctx->pc = 0x15F8E4u;
    SET_GPR_U32(ctx, 31, 0x15F8ECu);
    ctx->pc = 0x15F8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F8E4u;
    // 0x15f8e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225728u, 0x15F8E4u, 0x15F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F8ECu;
label_15f8ec:
    // 0x15f8ec: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x15F8ECu;
    SET_GPR_U32(ctx, 31, 0x15F8F4u);
    ctx->pc = 0x15F8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F8ECu;
    // 0x15f8f0: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x15F8ECu, 0x15F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F8F4u;
label_15f8f4:
    // 0x15f8f4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f8f8: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x15f8f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15f8fc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15f8fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f900: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f900u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f904: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15f904u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f908: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f90c: 0x3e00008  jr          $ra
    ctx->pc = 0x15F90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F90Cu;
        // 0x15f910: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F914u;
}
