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

// Function: sub_00117220
// Address: 0x117220 - 0x117278
void sub_00117220_0x117220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117220_0x117220");
#endif

    switch (ctx->pc) {
        case 0x11726cu: goto label_11726c;
        default: break;
    }

    ctx->pc = 0x117220u;

    // 0x117220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x117220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x117224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x117224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x117228: 0x8c8e0068  lw          $t6, 0x68($a0)
    ctx->pc = 0x117228u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x11722c: 0x15c5000f  bne         $t6, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x11722Cu;
    {
        const bool branch_taken_0x11722c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 5));
        ctx->pc = 0x117230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11722Cu;
        // 0x117230: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11722c) {
            ctx->pc = 0x11726Cu;
            goto label_11726c;
        }
    }
    ctx->pc = 0x117234u;
    // 0x117234: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x117234u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x117238: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x117238u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11723c: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x11723cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x117240: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x117240u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x117244: 0x91ee04ac  lbu         $t6, 0x4AC($t7)
    ctx->pc = 0x117244u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1196)));
    // 0x117248: 0x15c00009  bnez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x117248u;
    {
        const bool branch_taken_0x117248 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x11724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117248u;
        // 0x11724c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117248) {
            ctx->pc = 0x117270u;
            goto label_117270;
        }
    }
    ctx->pc = 0x117250u;
    // 0x117250: 0x8def0178  lw          $t7, 0x178($t7)
    ctx->pc = 0x117250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 376)));
    // 0x117254: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x117254u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x117258: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x117258u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11725c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11725Cu;
    {
        const bool branch_taken_0x11725c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11725c) {
            ctx->pc = 0x117270u;
            goto label_117270;
        }
    }
    ctx->pc = 0x117264u;
    // 0x117264: 0xc045cf0  jal         func_1173C0
    ctx->pc = 0x117264u;
    SET_GPR_U32(ctx, 31, 0x11726Cu);
    ctx->pc = 0x1173C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1173C0u, 0x117264u, 0x11726Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11726Cu;
label_11726c:
    // 0x11726c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11726cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_117270:
    // 0x117270: 0x3e00008  jr          $ra
    ctx->pc = 0x117270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117270u;
        // 0x117274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117278u;
}
