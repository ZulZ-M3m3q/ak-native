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

// Function: sub_00198180
// Address: 0x198180 - 0x1981d0
void sub_00198180_0x198180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198180_0x198180");
#endif

    switch (ctx->pc) {
        case 0x198198u: goto label_198198;
        case 0x1981a4u: goto label_1981a4;
        case 0x1981b8u: goto label_1981b8;
        default: break;
    }

    ctx->pc = 0x198180u;

    // 0x198180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x198184: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x198184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x198188: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x198188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19818c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19818cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x198190: 0x24900d00  addiu       $s0, $a0, 0xD00
    ctx->pc = 0x198190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 3328));
    // 0x198194: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x198194u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_198198:
    // 0x198198: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x198198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19819c: 0xc06defe  jal         func_1B7BF8
    ctx->pc = 0x19819Cu;
    SET_GPR_U32(ctx, 31, 0x1981A4u);
    ctx->pc = 0x1981A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19819Cu;
    // 0x1981a0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BF8u, 0x19819Cu, 0x1981A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1981A4u;
label_1981a4:
    // 0x1981a4: 0x621fffc  bgez        $s1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1981A4u;
    {
        const bool branch_taken_0x1981a4 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1981A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1981A4u;
        // 0x1981a8: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1981a4) {
            ctx->pc = 0x198198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_198198;
        }
    }
    ctx->pc = 0x1981ACu;
    // 0x1981ac: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1981acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1981b0: 0xc06c4ba  jal         func_1B12E8
    ctx->pc = 0x1981B0u;
    SET_GPR_U32(ctx, 31, 0x1981B8u);
    ctx->pc = 0x1981B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1981B0u;
    // 0x1981b4: 0x24842580  addiu       $a0, $a0, 0x2580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B12E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B12E8u, 0x1981B0u, 0x1981B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1981B8u;
label_1981b8:
    // 0x1981b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1981b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1981bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1981bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1981c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1981c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1981c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1981c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1981c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1981C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1981CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1981C8u;
        // 0x1981cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1981C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1981D0u;
}
