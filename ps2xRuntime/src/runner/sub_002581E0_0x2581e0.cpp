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

// Function: sub_002581E0
// Address: 0x2581e0 - 0x258230
void sub_002581E0_0x2581e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002581E0_0x2581e0");
#endif

    switch (ctx->pc) {
        case 0x2581e0u: goto label_2581e0;
        case 0x2581e4u: goto label_2581e4;
        case 0x2581e8u: goto label_2581e8;
        case 0x2581ecu: goto label_2581ec;
        case 0x2581f0u: goto label_2581f0;
        case 0x2581f4u: goto label_2581f4;
        case 0x2581f8u: goto label_2581f8;
        case 0x2581fcu: goto label_2581fc;
        case 0x258200u: goto label_258200;
        case 0x258204u: goto label_258204;
        case 0x258208u: goto label_258208;
        case 0x25820cu: goto label_25820c;
        case 0x258210u: goto label_258210;
        case 0x258214u: goto label_258214;
        case 0x258218u: goto label_258218;
        case 0x25821cu: goto label_25821c;
        case 0x258220u: goto label_258220;
        case 0x258224u: goto label_258224;
        case 0x258228u: goto label_258228;
        case 0x25822cu: goto label_25822c;
        default: break;
    }

    ctx->pc = 0x2581e0u;

label_2581e0:
    // 0x2581e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2581e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2581e4:
    // 0x2581e4: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x2581e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2581e8:
    // 0x2581e8: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x2581e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_2581ec:
    // 0x2581ec: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x2581ecu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_2581f0:
    // 0x2581f0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x2581f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_2581f4:
    // 0x2581f4: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x2581f4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
label_2581f8:
    // 0x2581f8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2581f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2581fc:
    // 0x2581fc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2581fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_258200:
    // 0x258200: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_258204:
    // 0x258204: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_258208:
    // 0x258208: 0x8dae0020  lw          $t6, 0x20($t5)
    ctx->pc = 0x258208u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_25820c:
    // 0x25820c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x25820cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_258210:
    // 0x258210: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_258214:
    // 0x258214: 0x1c0f809  jalr        $t6
label_258218:
    if (ctx->pc == 0x258218u) {
        ctx->pc = 0x258218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258214u;
        // 0x258218: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25821Cu;
        goto label_25821c;
    }
    ctx->pc = 0x258214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x25821Cu);
        ctx->pc = 0x258218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258214u;
        // 0x258218: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258214u, 0x25821Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25821Cu;
label_25821c:
    // 0x25821c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25821cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_258220:
    // 0x258220: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x258220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_258224:
    // 0x258224: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x258224u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_258228:
    // 0x258228: 0x3e00008  jr          $ra
label_25822c:
    if (ctx->pc == 0x25822Cu) {
        ctx->pc = 0x25822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258228u;
        // 0x25822c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258230u;
        goto label_fallthrough_0x258228;
    }
    ctx->pc = 0x258228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258228u;
        // 0x25822c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x258228:
    ctx->pc = 0x258230u;
}
