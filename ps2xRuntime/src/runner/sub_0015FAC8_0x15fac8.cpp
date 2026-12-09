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

// Function: sub_0015FAC8
// Address: 0x15fac8 - 0x15fb20
void sub_0015FAC8_0x15fac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FAC8_0x15fac8");
#endif

    switch (ctx->pc) {
        case 0x15fadcu: goto label_15fadc;
        case 0x15faf8u: goto label_15faf8;
        case 0x15fb00u: goto label_15fb00;
        default: break;
    }

    ctx->pc = 0x15fac8u;

    // 0x15fac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15fac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15facc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15faccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15fad0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15fad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15fad4: 0xc0579b7  jal         func_15E6DC
    ctx->pc = 0x15FAD4u;
    SET_GPR_U32(ctx, 31, 0x15FADCu);
    ctx->pc = 0x15FAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FAD4u;
    // 0x15fad8: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6DCu, 0x15FAD4u, 0x15FADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FADCu;
label_15fadc:
    // 0x15fadc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15fadcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fae0: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x15fae0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x15fae4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15fae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15fae8: 0x240500af  addiu       $a1, $zero, 0xAF
    ctx->pc = 0x15fae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x15faec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15faecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15faf0: 0xc0895ca  jal         func_225728
    ctx->pc = 0x15FAF0u;
    SET_GPR_U32(ctx, 31, 0x15FAF8u);
    ctx->pc = 0x15FAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FAF0u;
    // 0x15faf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225728u, 0x15FAF0u, 0x15FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FAF8u;
label_15faf8:
    // 0x15faf8: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x15FAF8u;
    SET_GPR_U32(ctx, 31, 0x15FB00u);
    ctx->pc = 0x15FAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FAF8u;
    // 0x15fafc: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x15FAF8u, 0x15FB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB00u;
label_15fb00:
    // 0x15fb00: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15fb00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15fb04: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x15fb04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15fb08: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15fb08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fb0c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15fb0cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fb10: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15fb10u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15fb14: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15fb14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15fb18: 0x3e00008  jr          $ra
    ctx->pc = 0x15FB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FB18u;
        // 0x15fb1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FB20u;
}
