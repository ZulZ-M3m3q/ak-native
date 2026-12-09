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

// Function: sub_00258140
// Address: 0x258140 - 0x258190
void sub_00258140_0x258140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258140_0x258140");
#endif

    switch (ctx->pc) {
        case 0x258140u: goto label_258140;
        case 0x258144u: goto label_258144;
        case 0x258148u: goto label_258148;
        case 0x25814cu: goto label_25814c;
        case 0x258150u: goto label_258150;
        case 0x258154u: goto label_258154;
        case 0x258158u: goto label_258158;
        case 0x25815cu: goto label_25815c;
        case 0x258160u: goto label_258160;
        case 0x258164u: goto label_258164;
        case 0x258168u: goto label_258168;
        case 0x25816cu: goto label_25816c;
        case 0x258170u: goto label_258170;
        case 0x258174u: goto label_258174;
        case 0x258178u: goto label_258178;
        case 0x25817cu: goto label_25817c;
        case 0x258180u: goto label_258180;
        case 0x258184u: goto label_258184;
        case 0x258188u: goto label_258188;
        case 0x25818cu: goto label_25818c;
        default: break;
    }

    ctx->pc = 0x258140u;

label_258140:
    // 0x258140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_258144:
    // 0x258144: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x258144u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_258148:
    // 0x258148: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_25814c:
    // 0x25814c: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x25814cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_258150:
    // 0x258150: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x258150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_258154:
    // 0x258154: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x258154u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
label_258158:
    // 0x258158: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25815c:
    // 0x25815c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x25815cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_258160:
    // 0x258160: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_258164:
    // 0x258164: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_258168:
    // 0x258168: 0x8dae0018  lw          $t6, 0x18($t5)
    ctx->pc = 0x258168u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
label_25816c:
    // 0x25816c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x25816cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_258170:
    // 0x258170: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_258174:
    // 0x258174: 0x1c0f809  jalr        $t6
label_258178:
    if (ctx->pc == 0x258178u) {
        ctx->pc = 0x258178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258174u;
        // 0x258178: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25817Cu;
        goto label_25817c;
    }
    ctx->pc = 0x258174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x25817Cu);
        ctx->pc = 0x258178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258174u;
        // 0x258178: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258174u, 0x25817Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25817Cu;
label_25817c:
    // 0x25817c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25817cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_258180:
    // 0x258180: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x258180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_258184:
    // 0x258184: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x258184u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_258188:
    // 0x258188: 0x3e00008  jr          $ra
label_25818c:
    if (ctx->pc == 0x25818Cu) {
        ctx->pc = 0x25818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258188u;
        // 0x25818c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258190u;
        goto label_fallthrough_0x258188;
    }
    ctx->pc = 0x258188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258188u;
        // 0x25818c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x258188:
    ctx->pc = 0x258190u;
}
