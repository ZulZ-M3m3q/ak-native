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

// Function: sub_002580F0
// Address: 0x2580f0 - 0x258140
void sub_002580F0_0x2580f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002580F0_0x2580f0");
#endif

    switch (ctx->pc) {
        case 0x2580f0u: goto label_2580f0;
        case 0x2580f4u: goto label_2580f4;
        case 0x2580f8u: goto label_2580f8;
        case 0x2580fcu: goto label_2580fc;
        case 0x258100u: goto label_258100;
        case 0x258104u: goto label_258104;
        case 0x258108u: goto label_258108;
        case 0x25810cu: goto label_25810c;
        case 0x258110u: goto label_258110;
        case 0x258114u: goto label_258114;
        case 0x258118u: goto label_258118;
        case 0x25811cu: goto label_25811c;
        case 0x258120u: goto label_258120;
        case 0x258124u: goto label_258124;
        case 0x258128u: goto label_258128;
        case 0x25812cu: goto label_25812c;
        case 0x258130u: goto label_258130;
        case 0x258134u: goto label_258134;
        case 0x258138u: goto label_258138;
        case 0x25813cu: goto label_25813c;
        default: break;
    }

    ctx->pc = 0x2580f0u;

label_2580f0:
    // 0x2580f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2580f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2580f4:
    // 0x2580f4: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x2580f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2580f8:
    // 0x2580f8: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x2580f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_2580fc:
    // 0x2580fc: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x2580fcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_258100:
    // 0x258100: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x258100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_258104:
    // 0x258104: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x258104u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
label_258108:
    // 0x258108: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25810c:
    // 0x25810c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x25810cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_258110:
    // 0x258110: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258110u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_258114:
    // 0x258114: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_258118:
    // 0x258118: 0x8dae0014  lw          $t6, 0x14($t5)
    ctx->pc = 0x258118u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_25811c:
    // 0x25811c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x25811cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_258120:
    // 0x258120: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_258124:
    // 0x258124: 0x1c0f809  jalr        $t6
label_258128:
    if (ctx->pc == 0x258128u) {
        ctx->pc = 0x258128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258124u;
        // 0x258128: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25812Cu;
        goto label_25812c;
    }
    ctx->pc = 0x258124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x25812Cu);
        ctx->pc = 0x258128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258124u;
        // 0x258128: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258124u, 0x25812Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25812Cu;
label_25812c:
    // 0x25812c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25812cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_258130:
    // 0x258130: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x258130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_258134:
    // 0x258134: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x258134u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_258138:
    // 0x258138: 0x3e00008  jr          $ra
label_25813c:
    if (ctx->pc == 0x25813Cu) {
        ctx->pc = 0x25813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258138u;
        // 0x25813c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258140u;
        goto label_fallthrough_0x258138;
    }
    ctx->pc = 0x258138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258138u;
        // 0x25813c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x258138:
    ctx->pc = 0x258140u;
}
