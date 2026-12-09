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

// Function: sub_0015D210
// Address: 0x15d210 - 0x15d274
void sub_0015D210_0x15d210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D210_0x15d210");
#endif

    switch (ctx->pc) {
        case 0x15d238u: goto label_15d238;
        case 0x15d258u: goto label_15d258;
        default: break;
    }

    ctx->pc = 0x15d210u;

    // 0x15d210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15d210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15d214: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15d214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15d218: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15d218u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d21c: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15d21cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15d220: 0x25ef6415  addiu       $t7, $t7, 0x6415
    ctx->pc = 0x15d220u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25621));
    // 0x15d224: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15d224u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)FAST_READ8(0x296415u));
    // 0x15d228: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15D228u;
    {
        const bool branch_taken_0x15d228 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d228) {
            ctx->pc = 0x15D238u;
            goto label_15d238;
        }
    }
    ctx->pc = 0x15D230u;
    // 0x15d230: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x15D230u;
    {
        const bool branch_taken_0x15d230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D230u;
        // 0x15d234: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d230) {
            ctx->pc = 0x15D260u;
            goto label_15d260;
        }
    }
    ctx->pc = 0x15D238u;
label_15d238:
    // 0x15d238: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15d238u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15d23c: 0x25ef672d  addiu       $t7, $t7, 0x672D
    ctx->pc = 0x15d23cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26413));
    // 0x15d240: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15d240u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)FAST_READ8(0x29672Du));
    // 0x15d244: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15D244u;
    {
        const bool branch_taken_0x15d244 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d244) {
            ctx->pc = 0x15D258u;
            goto label_15d258;
        }
    }
    ctx->pc = 0x15D24Cu;
    // 0x15d24c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15d24cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d250: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15D250u;
    {
        const bool branch_taken_0x15d250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D250u;
        // 0x15d254: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d250) {
            ctx->pc = 0x15D260u;
            goto label_15d260;
        }
    }
    ctx->pc = 0x15D258u;
label_15d258:
    // 0x15d258: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15d258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15d25c: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x15d25cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
label_15d260:
    // 0x15d260: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x15d260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15d264: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15d264u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d268: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15d268u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15d26c: 0x3e00008  jr          $ra
    ctx->pc = 0x15D26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D26Cu;
        // 0x15d270: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D274u;
}
