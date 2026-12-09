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

// Function: sub_00255040
// Address: 0x255040 - 0x255070
void sub_00255040_0x255040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255040_0x255040");
#endif

    switch (ctx->pc) {
        case 0x255040u: goto label_255040;
        case 0x255044u: goto label_255044;
        case 0x255048u: goto label_255048;
        case 0x25504cu: goto label_25504c;
        case 0x255050u: goto label_255050;
        case 0x255054u: goto label_255054;
        case 0x255058u: goto label_255058;
        case 0x25505cu: goto label_25505c;
        case 0x255060u: goto label_255060;
        case 0x255064u: goto label_255064;
        case 0x255068u: goto label_255068;
        case 0x25506cu: goto label_25506c;
        default: break;
    }

    ctx->pc = 0x255040u;

label_255040:
    // 0x255040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_255044:
    // 0x255044: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x255044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_255048:
    // 0x255048: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x255048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_25504c:
    // 0x25504c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25504cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_255050:
    // 0x255050: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x255050u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_255054:
    // 0x255054: 0x1c0f809  jalr        $t6
label_255058:
    if (ctx->pc == 0x255058u) {
        ctx->pc = 0x255058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255054u;
        // 0x255058: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25505Cu;
        goto label_25505c;
    }
    ctx->pc = 0x255054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x25505Cu);
        ctx->pc = 0x255058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255054u;
        // 0x255058: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255054u, 0x25505Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25505Cu;
label_25505c:
    // 0x25505c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25505cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255060:
    // 0x255060: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x255060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_255064:
    // 0x255064: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x255064u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_255068:
    // 0x255068: 0x3e00008  jr          $ra
label_25506c:
    if (ctx->pc == 0x25506Cu) {
        ctx->pc = 0x25506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255068u;
        // 0x25506c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255070u;
        goto label_fallthrough_0x255068;
    }
    ctx->pc = 0x255068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255068u;
        // 0x25506c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x255068:
    ctx->pc = 0x255070u;
}
