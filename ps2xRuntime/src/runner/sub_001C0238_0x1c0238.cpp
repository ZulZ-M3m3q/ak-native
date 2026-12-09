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

// Function: sub_001C0238
// Address: 0x1c0238 - 0x1c0288
void sub_001C0238_0x1c0238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0238_0x1c0238");
#endif

    switch (ctx->pc) {
        case 0x1c0238u: goto label_1c0238;
        case 0x1c023cu: goto label_1c023c;
        case 0x1c0240u: goto label_1c0240;
        case 0x1c0244u: goto label_1c0244;
        case 0x1c0248u: goto label_1c0248;
        case 0x1c024cu: goto label_1c024c;
        case 0x1c0250u: goto label_1c0250;
        case 0x1c0254u: goto label_1c0254;
        case 0x1c0258u: goto label_1c0258;
        case 0x1c025cu: goto label_1c025c;
        case 0x1c0260u: goto label_1c0260;
        case 0x1c0264u: goto label_1c0264;
        case 0x1c0268u: goto label_1c0268;
        case 0x1c026cu: goto label_1c026c;
        case 0x1c0270u: goto label_1c0270;
        case 0x1c0274u: goto label_1c0274;
        case 0x1c0278u: goto label_1c0278;
        case 0x1c027cu: goto label_1c027c;
        case 0x1c0280u: goto label_1c0280;
        case 0x1c0284u: goto label_1c0284;
        default: break;
    }

    ctx->pc = 0x1c0238u;

label_1c0238:
    // 0x1c0238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c0238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1c023c:
    // 0x1c023c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c023cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1c0240:
    // 0x1c0240: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1c0240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1c0244:
    // 0x1c0244: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1c0244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1c0248:
    // 0x1c0248: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x1c0248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1c024c:
    // 0x1c024c: 0x40f809  jalr        $v0
label_1c0250:
    if (ctx->pc == 0x1C0250u) {
        ctx->pc = 0x1C0250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C024Cu;
        // 0x1c0250: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0254u;
        goto label_1c0254;
    }
    ctx->pc = 0x1C024Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C0254u);
        ctx->pc = 0x1C0250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C024Cu;
        // 0x1c0250: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C024Cu, 0x1C0254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0254u;
label_1c0254:
    // 0x1c0254: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1c0258:
    if (ctx->pc == 0x1C0258u) {
        ctx->pc = 0x1C0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0254u;
        // 0x1c0258: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C025Cu;
        goto label_1c025c;
    }
    ctx->pc = 0x1C0254u;
    {
        const bool branch_taken_0x1c0254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0254u;
        // 0x1c0258: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0254) {
            ctx->pc = 0x1C0274u;
            goto label_1c0274;
        }
    }
    ctx->pc = 0x1C025Cu;
label_1c025c:
    // 0x1c025c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1c025cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1c0260:
    // 0x1c0260: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0260u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c0264:
    // 0x1c0264: 0x8de4ba90  lw          $a0, -0x4570($t7)
    ctx->pc = 0x1c0264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949520)));
label_1c0268:
    // 0x1c0268: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c0268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1c026c:
    // 0x1c026c: 0x806d416  j           func_1B5058
label_1c0270:
    if (ctx->pc == 0x1C0270u) {
        ctx->pc = 0x1C0270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C026Cu;
        // 0x1c0270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0274u;
        goto label_1c0274;
    }
    ctx->pc = 0x1C026Cu;
    ctx->pc = 0x1C0270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C026Cu;
    // 0x1c0270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5058u, 0x1C026Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C0274u;
label_1c0274:
    // 0x1c0274: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0274u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c0278:
    // 0x1c0278: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c0278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1c027c:
    // 0x1c027c: 0x3e00008  jr          $ra
label_1c0280:
    if (ctx->pc == 0x1C0280u) {
        ctx->pc = 0x1C0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C027Cu;
        // 0x1c0280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0284u;
        goto label_1c0284;
    }
    ctx->pc = 0x1C027Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C027Cu;
        // 0x1c0280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C027Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0284u;
label_1c0284:
    // 0x1c0284: 0x0  nop
    ctx->pc = 0x1c0284u;
    // NOP
    ctx->pc = 0x1c0288u;
}
