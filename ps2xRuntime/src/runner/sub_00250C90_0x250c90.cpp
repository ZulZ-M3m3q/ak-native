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

// Function: sub_00250C90
// Address: 0x250c90 - 0x250de0
void sub_00250C90_0x250c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250C90_0x250c90");
#endif

    switch (ctx->pc) {
        case 0x250cc8u: goto label_250cc8;
        case 0x250cd4u: goto label_250cd4;
        case 0x250cecu: goto label_250cec;
        case 0x250cf8u: goto label_250cf8;
        case 0x250d18u: goto label_250d18;
        case 0x250d20u: goto label_250d20;
        case 0x250d2cu: goto label_250d2c;
        case 0x250d38u: goto label_250d38;
        case 0x250d70u: goto label_250d70;
        case 0x250d7cu: goto label_250d7c;
        case 0x250d94u: goto label_250d94;
        case 0x250da0u: goto label_250da0;
        case 0x250dc0u: goto label_250dc0;
        case 0x250dc8u: goto label_250dc8;
        case 0x250dd4u: goto label_250dd4;
        default: break;
    }

    ctx->pc = 0x250c90u;

    // 0x250c90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x250c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x250c94: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x250c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x250c98: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x250c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x250c9c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x250c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x250ca0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x250ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ca4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250ca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ca8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x250ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x250cac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x250cacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250cb0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x250cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x250cb4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x250cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250cb8: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x250cb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250cbc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x250cbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x250cc0: 0xc0942e8  jal         func_250BA0
    ctx->pc = 0x250CC0u;
    SET_GPR_U32(ctx, 31, 0x250CC8u);
    ctx->pc = 0x250CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250CC0u;
    // 0x250cc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250BA0u, 0x250CC0u, 0x250CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250CC8u;
label_250cc8:
    // 0x250cc8: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x250cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250ccc: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x250CCCu;
    SET_GPR_U32(ctx, 31, 0x250CD4u);
    ctx->pc = 0x250CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250CCCu;
    // 0x250cd0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x250CCCu, 0x250CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250CD4u;
label_250cd4:
    // 0x250cd4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x250cd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250cd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250cdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x250cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ce0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x250ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ce4: 0xc0943cc  jal         func_250F30
    ctx->pc = 0x250CE4u;
    SET_GPR_U32(ctx, 31, 0x250CECu);
    ctx->pc = 0x250CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250CE4u;
    // 0x250ce8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250F30u, 0x250CE4u, 0x250CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250CECu;
label_250cec:
    // 0x250cec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x250cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250cf0: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x250CF0u;
    SET_GPR_U32(ctx, 31, 0x250CF8u);
    ctx->pc = 0x250CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250CF0u;
    // 0x250cf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x250CF0u, 0x250CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250CF8u;
label_250cf8:
    // 0x250cf8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x250cf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250cfc: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x250cfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x250d00: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x250d00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250d04: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x250d04u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250d08: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x250d08u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x250d0c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x250d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250d10: 0x3e00008  jr          $ra
    ctx->pc = 0x250D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D10u;
        // 0x250d14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250D18u;
label_250d18:
    // 0x250d18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x250D18u;
    {
        const bool branch_taken_0x250d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250d18) {
            ctx->pc = 0x250D30u;
            goto label_250d30;
        }
    }
    ctx->pc = 0x250D20u;
label_250d20:
    // 0x250d20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x250d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d24: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x250D24u;
    SET_GPR_U32(ctx, 31, 0x250D2Cu);
    ctx->pc = 0x250D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250D24u;
    // 0x250d28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x250D24u, 0x250D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D2Cu;
label_250d2c:
    // 0x250d2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x250d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_250d30:
    // 0x250d30: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x250D30u;
    SET_GPR_U32(ctx, 31, 0x250D38u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x250D30u, 0x250D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D38u;
label_250d38:
    // 0x250d38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x250d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x250d3c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x250d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x250d40: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x250d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x250d44: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x250d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x250d48: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x250d48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250d4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d50: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x250d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x250d54: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x250d54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d58: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x250d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x250d5c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x250d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d60: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x250d60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d64: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x250d64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x250d68: 0xc094310  jal         func_250C40
    ctx->pc = 0x250D68u;
    SET_GPR_U32(ctx, 31, 0x250D70u);
    ctx->pc = 0x250D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250D68u;
    // 0x250d6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250C40u, 0x250D68u, 0x250D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D70u;
label_250d70:
    // 0x250d70: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x250d70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250d74: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x250D74u;
    SET_GPR_U32(ctx, 31, 0x250D7Cu);
    ctx->pc = 0x250D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250D74u;
    // 0x250d78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x250D74u, 0x250D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D7Cu;
label_250d7c:
    // 0x250d7c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x250d7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x250d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d88: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x250d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d8c: 0xc0943cc  jal         func_250F30
    ctx->pc = 0x250D8Cu;
    SET_GPR_U32(ctx, 31, 0x250D94u);
    ctx->pc = 0x250D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250D8Cu;
    // 0x250d90: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250F30u, 0x250D8Cu, 0x250D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D94u;
label_250d94:
    // 0x250d94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x250d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d98: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x250D98u;
    SET_GPR_U32(ctx, 31, 0x250DA0u);
    ctx->pc = 0x250D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250D98u;
    // 0x250d9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x250D98u, 0x250DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250DA0u;
label_250da0:
    // 0x250da0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x250da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250da4: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x250da4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x250da8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x250da8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250dac: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x250dacu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250db0: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x250db0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x250db4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x250db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250db8: 0x3e00008  jr          $ra
    ctx->pc = 0x250DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250DB8u;
        // 0x250dbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250DC0u;
label_250dc0:
    // 0x250dc0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x250DC0u;
    {
        const bool branch_taken_0x250dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250dc0) {
            ctx->pc = 0x250DD8u;
            goto label_250dd8;
        }
    }
    ctx->pc = 0x250DC8u;
label_250dc8:
    // 0x250dc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x250dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250dcc: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x250DCCu;
    SET_GPR_U32(ctx, 31, 0x250DD4u);
    ctx->pc = 0x250DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250DCCu;
    // 0x250dd0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x250DCCu, 0x250DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250DD4u;
label_250dd4:
    // 0x250dd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x250dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_250dd8:
    // 0x250dd8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x250DD8u;
    SET_GPR_U32(ctx, 31, 0x250DE0u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x250DD8u, 0x250DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250DE0u;
}
