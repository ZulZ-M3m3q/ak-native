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

// Function: sub_0020F028
// Address: 0x20f028 - 0x20f070
void sub_0020F028_0x20f028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F028_0x20f028");
#endif

    switch (ctx->pc) {
        case 0x20f028u: goto label_20f028;
        case 0x20f02cu: goto label_20f02c;
        case 0x20f030u: goto label_20f030;
        case 0x20f034u: goto label_20f034;
        case 0x20f038u: goto label_20f038;
        case 0x20f03cu: goto label_20f03c;
        case 0x20f040u: goto label_20f040;
        case 0x20f044u: goto label_20f044;
        case 0x20f048u: goto label_20f048;
        case 0x20f04cu: goto label_20f04c;
        case 0x20f050u: goto label_20f050;
        case 0x20f054u: goto label_20f054;
        case 0x20f058u: goto label_20f058;
        case 0x20f05cu: goto label_20f05c;
        case 0x20f060u: goto label_20f060;
        case 0x20f064u: goto label_20f064;
        case 0x20f068u: goto label_20f068;
        case 0x20f06cu: goto label_20f06c;
        default: break;
    }

    ctx->pc = 0x20f028u;

label_20f028:
    // 0x20f028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20f028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_20f02c:
    // 0x20f02c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x20f02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_20f030:
    // 0x20f030: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20f030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_20f034:
    // 0x20f034: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_20f038:
    if (ctx->pc == 0x20F038u) {
        ctx->pc = 0x20F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F034u;
        // 0x20f038: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F03Cu;
        goto label_20f03c;
    }
    ctx->pc = 0x20F034u;
    {
        const bool branch_taken_0x20f034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F034u;
        // 0x20f038: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f034) {
            ctx->pc = 0x20F054u;
            goto label_20f054;
        }
    }
    ctx->pc = 0x20F03Cu;
label_20f03c:
    // 0x20f03c: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x20f03cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
label_20f040:
    // 0x20f040: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x20f040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_20f044:
    // 0x20f044: 0x8c5cd9c0  lw          $gp, -0x2640($v0)
    ctx->pc = 0x20f044u;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294957504)));
label_20f048:
    // 0x20f048: 0x60f809  jalr        $v1
label_20f04c:
    if (ctx->pc == 0x20F04Cu) {
        ctx->pc = 0x20F04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F048u;
        // 0x20f04c: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F050u;
        goto label_20f050;
    }
    ctx->pc = 0x20F048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20F050u);
        ctx->pc = 0x20F04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F048u;
        // 0x20f04c: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F048u, 0x20F050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20F050u;
label_20f050:
    // 0x20f050: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x20f050u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20f054:
    // 0x20f054: 0xf  sync
    ctx->pc = 0x20f054u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_20f058:
    // 0x20f058: 0x42000038  ei
    ctx->pc = 0x20f058u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_20f05c:
    // 0x20f05c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20f05cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_20f060:
    // 0x20f060: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20f060u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20f064:
    // 0x20f064: 0x3e00008  jr          $ra
label_20f068:
    if (ctx->pc == 0x20F068u) {
        ctx->pc = 0x20F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F064u;
        // 0x20f068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F06Cu;
        goto label_20f06c;
    }
    ctx->pc = 0x20F064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F064u;
        // 0x20f068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F06Cu;
label_20f06c:
    // 0x20f06c: 0x0  nop
    ctx->pc = 0x20f06cu;
    // NOP
    ctx->pc = 0x20f070u;
}
