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

// Function: sub_00258230
// Address: 0x258230 - 0x258280
void sub_00258230_0x258230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258230_0x258230");
#endif

    switch (ctx->pc) {
        case 0x258230u: goto label_258230;
        case 0x258234u: goto label_258234;
        case 0x258238u: goto label_258238;
        case 0x25823cu: goto label_25823c;
        case 0x258240u: goto label_258240;
        case 0x258244u: goto label_258244;
        case 0x258248u: goto label_258248;
        case 0x25824cu: goto label_25824c;
        case 0x258250u: goto label_258250;
        case 0x258254u: goto label_258254;
        case 0x258258u: goto label_258258;
        case 0x25825cu: goto label_25825c;
        case 0x258260u: goto label_258260;
        case 0x258264u: goto label_258264;
        case 0x258268u: goto label_258268;
        case 0x25826cu: goto label_25826c;
        case 0x258270u: goto label_258270;
        case 0x258274u: goto label_258274;
        case 0x258278u: goto label_258278;
        case 0x25827cu: goto label_25827c;
        default: break;
    }

    ctx->pc = 0x258230u;

label_258230:
    // 0x258230: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_258234:
    // 0x258234: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x258234u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_258238:
    // 0x258238: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_25823c:
    // 0x25823c: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x25823cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_258240:
    // 0x258240: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x258240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_258244:
    // 0x258244: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x258244u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
label_258248:
    // 0x258248: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25824c:
    // 0x25824c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x25824cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_258250:
    // 0x258250: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_258254:
    // 0x258254: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_258258:
    // 0x258258: 0x8dae0024  lw          $t6, 0x24($t5)
    ctx->pc = 0x258258u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_25825c:
    // 0x25825c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x25825cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_258260:
    // 0x258260: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_258264:
    // 0x258264: 0x1c0f809  jalr        $t6
label_258268:
    if (ctx->pc == 0x258268u) {
        ctx->pc = 0x258268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258264u;
        // 0x258268: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25826Cu;
        goto label_25826c;
    }
    ctx->pc = 0x258264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x25826Cu);
        ctx->pc = 0x258268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258264u;
        // 0x258268: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258264u, 0x25826Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25826Cu;
label_25826c:
    // 0x25826c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25826cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_258270:
    // 0x258270: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x258270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_258274:
    // 0x258274: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x258274u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_258278:
    // 0x258278: 0x3e00008  jr          $ra
label_25827c:
    if (ctx->pc == 0x25827Cu) {
        ctx->pc = 0x25827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258278u;
        // 0x25827c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258280u;
        goto label_fallthrough_0x258278;
    }
    ctx->pc = 0x258278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258278u;
        // 0x25827c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x258278:
    ctx->pc = 0x258280u;
}
