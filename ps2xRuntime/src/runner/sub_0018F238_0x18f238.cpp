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

// Function: sub_0018F238
// Address: 0x18f238 - 0x18f2a0
void sub_0018F238_0x18f238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F238_0x18f238");
#endif

    switch (ctx->pc) {
        case 0x18f26cu: goto label_18f26c;
        case 0x18f280u: goto label_18f280;
        case 0x18f294u: goto label_18f294;
        default: break;
    }

    ctx->pc = 0x18f238u;

    // 0x18f238: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f238u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f23c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F23Cu;
        // 0x18f240: 0x8de2e438  lw          $v0, -0x1BC8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294960184)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F244u;
    // 0x18f244: 0x0  nop
    ctx->pc = 0x18f244u;
    // NOP
    // 0x18f248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18f248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18f24c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18f24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18f250: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18f250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18f254: 0x34420032  ori         $v0, $v0, 0x32
    ctx->pc = 0x18f254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50);
    // 0x18f258: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18f258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18f25c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18F25Cu;
    {
        const bool branch_taken_0x18f25c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F25Cu;
        // 0x18f260: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f25c) {
            ctx->pc = 0x18F284u;
            goto label_18f284;
        }
    }
    ctx->pc = 0x18F264u;
    // 0x18f264: 0xc062280  jal         func_188A00
    ctx->pc = 0x18F264u;
    SET_GPR_U32(ctx, 31, 0x18F26Cu);
    ctx->pc = 0x188A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A00u, 0x18F264u, 0x18F26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F26Cu;
label_18f26c:
    // 0x18f26c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x18f26cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18f270: 0x144f0008  bne         $v0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x18F270u;
    {
        const bool branch_taken_0x18f270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x18F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F270u;
        // 0x18f274: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f270) {
            ctx->pc = 0x18F294u;
            goto label_18f294;
        }
    }
    ctx->pc = 0x18F278u;
    // 0x18f278: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f278u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f27c: 0xadf0e438  sw          $s0, -0x1BC8($t7)
    ctx->pc = 0x18f27cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x40E438u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E438u, _value); } while (0);
label_18f280:
    // 0x18f280: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x18f280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_18f284:
    // 0x18f284: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18f284u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f288: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18f288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18f28c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F28Cu;
        // 0x18f290: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F294u;
label_18f294:
    // 0x18f294: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x18f294u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x18f298: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x18F298u;
    {
        const bool branch_taken_0x18f298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F298u;
        // 0x18f29c: 0x35ce0033  ori         $t6, $t6, 0x33 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)51);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f298) {
            ctx->pc = 0x18F280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f280;
        }
    }
    ctx->pc = 0x18F2A0u;
}
