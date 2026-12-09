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

// Function: sub_0024AD28
// Address: 0x24ad28 - 0x24ad90
void sub_0024AD28_0x24ad28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024AD28_0x24ad28");
#endif

    switch (ctx->pc) {
        case 0x24ad54u: goto label_24ad54;
        case 0x24ad6cu: goto label_24ad6c;
        case 0x24ad78u: goto label_24ad78;
        default: break;
    }

    ctx->pc = 0x24ad28u;

    // 0x24ad28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ad28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24ad2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ad2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ad30: 0x14a00014  bnez        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x24AD30u;
    {
        const bool branch_taken_0x24ad30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x24AD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AD30u;
        // 0x24ad34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ad30) {
            ctx->pc = 0x24AD84u;
            goto label_24ad84;
        }
    }
    ctx->pc = 0x24AD38u;
    // 0x24ad38: 0x3c0f1200  lui         $t7, 0x1200
    ctx->pc = 0x24ad38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4608 << 16));
    // 0x24ad3c: 0x340eff00  ori         $t6, $zero, 0xFF00
    ctx->pc = 0x24ad3cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x24ad40: 0x35ef00e0  ori         $t7, $t7, 0xE0
    ctx->pc = 0x24ad40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)224);
    // 0x24ad44: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24ad44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24ad48: 0xfdee0000  sd          $t6, 0x0($t7)
    ctx->pc = 0x24ad48u;
    runtime->Store64(rdram, ctx, 0x120000E0u, GPR_U64(ctx, 14));
    // 0x24ad4c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x24AD4Cu;
    SET_GPR_U32(ctx, 31, 0x24AD54u);
    ctx->pc = 0x24AD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD4Cu;
    // 0x24ad50: 0x2484be50  addiu       $a0, $a0, -0x41B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x24AD4Cu, 0x24AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD54u;
label_24ad54:
    // 0x24ad54: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24ad54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24ad58: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x24ad58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x24ad5c: 0x24a5be00  addiu       $a1, $a1, -0x4200
    ctx->pc = 0x24ad5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950400));
    // 0x24ad60: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x24ad60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x24ad64: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x24AD64u;
    SET_GPR_U32(ctx, 31, 0x24AD6Cu);
    ctx->pc = 0x24AD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD64u;
    // 0x24ad68: 0x2484be28  addiu       $a0, $a0, -0x41D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x24AD64u, 0x24AD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD6Cu;
label_24ad6c:
    // 0x24ad6c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24ad6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24ad70: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x24AD70u;
    SET_GPR_U32(ctx, 31, 0x24AD78u);
    ctx->pc = 0x24AD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD70u;
    // 0x24ad74: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x24AD70u, 0x24AD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD78u;
label_24ad78:
    // 0x24ad78: 0x0  nop
    ctx->pc = 0x24ad78u;
    // NOP
    // 0x24ad7c: 0xd  break       0
    ctx->pc = 0x24ad7cu;
    runtime->handleBreak(rdram, ctx);
    // 0x24ad80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ad80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24ad84:
    // 0x24ad84: 0x3e00008  jr          $ra
    ctx->pc = 0x24AD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AD84u;
        // 0x24ad88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AD8Cu;
    // 0x24ad8c: 0x0  nop
    ctx->pc = 0x24ad8cu;
    // NOP
    ctx->pc = 0x24ad90u;
}
