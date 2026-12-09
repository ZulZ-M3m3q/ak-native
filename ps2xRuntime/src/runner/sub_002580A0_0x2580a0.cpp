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

// Function: sub_002580A0
// Address: 0x2580a0 - 0x2580f0
void sub_002580A0_0x2580a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002580A0_0x2580a0");
#endif

    switch (ctx->pc) {
        case 0x2580a0u: goto label_2580a0;
        case 0x2580a4u: goto label_2580a4;
        case 0x2580a8u: goto label_2580a8;
        case 0x2580acu: goto label_2580ac;
        case 0x2580b0u: goto label_2580b0;
        case 0x2580b4u: goto label_2580b4;
        case 0x2580b8u: goto label_2580b8;
        case 0x2580bcu: goto label_2580bc;
        case 0x2580c0u: goto label_2580c0;
        case 0x2580c4u: goto label_2580c4;
        case 0x2580c8u: goto label_2580c8;
        case 0x2580ccu: goto label_2580cc;
        case 0x2580d0u: goto label_2580d0;
        case 0x2580d4u: goto label_2580d4;
        case 0x2580d8u: goto label_2580d8;
        case 0x2580dcu: goto label_2580dc;
        case 0x2580e0u: goto label_2580e0;
        case 0x2580e4u: goto label_2580e4;
        case 0x2580e8u: goto label_2580e8;
        case 0x2580ecu: goto label_2580ec;
        default: break;
    }

    ctx->pc = 0x2580a0u;

label_2580a0:
    // 0x2580a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2580a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2580a4:
    // 0x2580a4: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x2580a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2580a8:
    // 0x2580a8: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x2580a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_2580ac:
    // 0x2580ac: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x2580acu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_2580b0:
    // 0x2580b0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x2580b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_2580b4:
    // 0x2580b4: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x2580b4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
label_2580b8:
    // 0x2580b8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2580b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2580bc:
    // 0x2580bc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2580bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_2580c0:
    // 0x2580c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2580c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2580c4:
    // 0x2580c4: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x2580c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_2580c8:
    // 0x2580c8: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x2580c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_2580cc:
    // 0x2580cc: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x2580ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2580d0:
    // 0x2580d0: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x2580d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_2580d4:
    // 0x2580d4: 0x1c0f809  jalr        $t6
label_2580d8:
    if (ctx->pc == 0x2580D8u) {
        ctx->pc = 0x2580D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2580D4u;
        // 0x2580d8: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2580DCu;
        goto label_2580dc;
    }
    ctx->pc = 0x2580D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2580DCu);
        ctx->pc = 0x2580D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2580D4u;
        // 0x2580d8: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2580D4u, 0x2580DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2580DCu;
label_2580dc:
    // 0x2580dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2580dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2580e0:
    // 0x2580e0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2580e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2580e4:
    // 0x2580e4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x2580e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2580e8:
    // 0x2580e8: 0x3e00008  jr          $ra
label_2580ec:
    if (ctx->pc == 0x2580ECu) {
        ctx->pc = 0x2580ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2580E8u;
        // 0x2580ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2580F0u;
        goto label_fallthrough_0x2580e8;
    }
    ctx->pc = 0x2580E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2580ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2580E8u;
        // 0x2580ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2580E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2580e8:
    ctx->pc = 0x2580F0u;
}
