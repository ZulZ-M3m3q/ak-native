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

// Function: sub_001069C0
// Address: 0x1069c0 - 0x106de0
void sub_001069C0_0x1069c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001069C0_0x1069c0");
#endif

    switch (ctx->pc) {
        case 0x1069d8u: goto label_1069d8;
        case 0x1069e4u: goto label_1069e4;
        case 0x1069f4u: goto label_1069f4;
        case 0x106a00u: goto label_106a00;
        case 0x106a18u: goto label_106a18;
        case 0x106a24u: goto label_106a24;
        case 0x106a44u: goto label_106a44;
        case 0x106a50u: goto label_106a50;
        case 0x106a70u: goto label_106a70;
        case 0x106a7cu: goto label_106a7c;
        case 0x106a9cu: goto label_106a9c;
        case 0x106aa8u: goto label_106aa8;
        case 0x106ac8u: goto label_106ac8;
        case 0x106ad4u: goto label_106ad4;
        case 0x106af4u: goto label_106af4;
        case 0x106b00u: goto label_106b00;
        case 0x106b20u: goto label_106b20;
        case 0x106b2cu: goto label_106b2c;
        case 0x106b4cu: goto label_106b4c;
        case 0x106b58u: goto label_106b58;
        case 0x106b78u: goto label_106b78;
        case 0x106b84u: goto label_106b84;
        case 0x106ba4u: goto label_106ba4;
        case 0x106bb0u: goto label_106bb0;
        case 0x106bd0u: goto label_106bd0;
        case 0x106bdcu: goto label_106bdc;
        case 0x106bfcu: goto label_106bfc;
        case 0x106c08u: goto label_106c08;
        case 0x106c28u: goto label_106c28;
        case 0x106c34u: goto label_106c34;
        case 0x106c54u: goto label_106c54;
        case 0x106c60u: goto label_106c60;
        case 0x106c80u: goto label_106c80;
        case 0x106c8cu: goto label_106c8c;
        case 0x106cacu: goto label_106cac;
        case 0x106cb8u: goto label_106cb8;
        case 0x106cd8u: goto label_106cd8;
        case 0x106ce4u: goto label_106ce4;
        case 0x106d04u: goto label_106d04;
        case 0x106d10u: goto label_106d10;
        case 0x106d30u: goto label_106d30;
        case 0x106d3cu: goto label_106d3c;
        case 0x106d50u: goto label_106d50;
        case 0x106d58u: goto label_106d58;
        case 0x106d70u: goto label_106d70;
        case 0x106d7cu: goto label_106d7c;
        case 0x106d9cu: goto label_106d9c;
        case 0x106da8u: goto label_106da8;
        default: break;
    }

    ctx->pc = 0x1069c0u;

    // 0x1069c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1069c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1069c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1069c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1069c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1069c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1069cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1069ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1069d0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1069D0u;
    SET_GPR_U32(ctx, 31, 0x1069D8u);
    ctx->pc = 0x1069D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1069D0u;
    // 0x1069d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1069D0u, 0x1069D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1069D8u;
label_1069d8:
    // 0x1069d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1069d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1069dc: 0xc0410e4  jal         func_104390
    ctx->pc = 0x1069DCu;
    SET_GPR_U32(ctx, 31, 0x1069E4u);
    ctx->pc = 0x1069E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1069DCu;
    // 0x1069e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x1069DCu, 0x1069E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1069E4u;
label_1069e4:
    // 0x1069e4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1069E4u;
    {
        const bool branch_taken_0x1069e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1069e4) {
            ctx->pc = 0x1069E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1069E4u;
            // 0x1069e8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106A08u;
            goto label_106a08;
        }
    }
    ctx->pc = 0x1069ECu;
    // 0x1069ec: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1069ECu;
    SET_GPR_U32(ctx, 31, 0x1069F4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1069ECu, 0x1069F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1069F4u;
label_1069f4:
    // 0x1069f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1069f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1069f8: 0xc0410e4  jal         func_104390
    ctx->pc = 0x1069F8u;
    SET_GPR_U32(ctx, 31, 0x106A00u);
    ctx->pc = 0x1069FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1069F8u;
    // 0x1069fc: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x1069F8u, 0x106A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106A00u;
label_106a00:
    // 0x106a00: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x106A00u;
    {
        const bool branch_taken_0x106a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x106a00) {
            ctx->pc = 0x106A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106A00u;
            // 0x106a04: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106A08u;
            goto label_106a08;
        }
    }
    ctx->pc = 0x106A08u;
label_106a08:
    // 0x106a08: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106A08u;
    {
        const bool branch_taken_0x106a08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A08u;
        // 0x106a0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106a08) {
            ctx->pc = 0x106A2Cu;
            goto label_106a2c;
        }
    }
    ctx->pc = 0x106A10u;
    // 0x106a10: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106A10u;
    SET_GPR_U32(ctx, 31, 0x106A18u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106A10u, 0x106A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106A18u;
label_106a18:
    // 0x106a18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106a1c: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106A1Cu;
    SET_GPR_U32(ctx, 31, 0x106A24u);
    ctx->pc = 0x106A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106A1Cu;
    // 0x106a20: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106A1Cu, 0x106A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106A24u;
label_106a24:
    // 0x106a24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106A24u;
    {
        const bool branch_taken_0x106a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A24u;
        // 0x106a28: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106a24) {
            ctx->pc = 0x106A34u;
            goto label_106a34;
        }
    }
    ctx->pc = 0x106A2Cu;
label_106a2c:
    // 0x106a2c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106a2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106a30: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106a34:
    // 0x106a34: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106A34u;
    {
        const bool branch_taken_0x106a34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A34u;
        // 0x106a38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106a34) {
            ctx->pc = 0x106A58u;
            goto label_106a58;
        }
    }
    ctx->pc = 0x106A3Cu;
    // 0x106a3c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106A3Cu;
    SET_GPR_U32(ctx, 31, 0x106A44u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106A3Cu, 0x106A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106A44u;
label_106a44:
    // 0x106a44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106a48: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106A48u;
    SET_GPR_U32(ctx, 31, 0x106A50u);
    ctx->pc = 0x106A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106A48u;
    // 0x106a4c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106A48u, 0x106A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106A50u;
label_106a50:
    // 0x106a50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106A50u;
    {
        const bool branch_taken_0x106a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A50u;
        // 0x106a54: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106a50) {
            ctx->pc = 0x106A60u;
            goto label_106a60;
        }
    }
    ctx->pc = 0x106A58u;
label_106a58:
    // 0x106a58: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106a58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106a5c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106a60:
    // 0x106a60: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106A60u;
    {
        const bool branch_taken_0x106a60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A60u;
        // 0x106a64: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106a60) {
            ctx->pc = 0x106A84u;
            goto label_106a84;
        }
    }
    ctx->pc = 0x106A68u;
    // 0x106a68: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106A68u;
    SET_GPR_U32(ctx, 31, 0x106A70u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106A68u, 0x106A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106A70u;
label_106a70:
    // 0x106a70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106a74: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106A74u;
    SET_GPR_U32(ctx, 31, 0x106A7Cu);
    ctx->pc = 0x106A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106A74u;
    // 0x106a78: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106A74u, 0x106A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106A7Cu;
label_106a7c:
    // 0x106a7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106A7Cu;
    {
        const bool branch_taken_0x106a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A7Cu;
        // 0x106a80: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106a7c) {
            ctx->pc = 0x106A8Cu;
            goto label_106a8c;
        }
    }
    ctx->pc = 0x106A84u;
label_106a84:
    // 0x106a84: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106a84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106a88: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106a8c:
    // 0x106a8c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106A8Cu;
    {
        const bool branch_taken_0x106a8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A8Cu;
        // 0x106a90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106a8c) {
            ctx->pc = 0x106AB0u;
            goto label_106ab0;
        }
    }
    ctx->pc = 0x106A94u;
    // 0x106a94: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106A94u;
    SET_GPR_U32(ctx, 31, 0x106A9Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106A94u, 0x106A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106A9Cu;
label_106a9c:
    // 0x106a9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106aa0: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106AA0u;
    SET_GPR_U32(ctx, 31, 0x106AA8u);
    ctx->pc = 0x106AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106AA0u;
    // 0x106aa4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106AA0u, 0x106AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106AA8u;
label_106aa8:
    // 0x106aa8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106AA8u;
    {
        const bool branch_taken_0x106aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AA8u;
        // 0x106aac: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106aa8) {
            ctx->pc = 0x106AB8u;
            goto label_106ab8;
        }
    }
    ctx->pc = 0x106AB0u;
label_106ab0:
    // 0x106ab0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106ab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106ab4: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106ab8:
    // 0x106ab8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106AB8u;
    {
        const bool branch_taken_0x106ab8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AB8u;
        // 0x106abc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106ab8) {
            ctx->pc = 0x106ADCu;
            goto label_106adc;
        }
    }
    ctx->pc = 0x106AC0u;
    // 0x106ac0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106AC0u;
    SET_GPR_U32(ctx, 31, 0x106AC8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106AC0u, 0x106AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106AC8u;
label_106ac8:
    // 0x106ac8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106acc: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106ACCu;
    SET_GPR_U32(ctx, 31, 0x106AD4u);
    ctx->pc = 0x106AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106ACCu;
    // 0x106ad0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106ACCu, 0x106AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106AD4u;
label_106ad4:
    // 0x106ad4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106AD4u;
    {
        const bool branch_taken_0x106ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AD4u;
        // 0x106ad8: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106ad4) {
            ctx->pc = 0x106AE4u;
            goto label_106ae4;
        }
    }
    ctx->pc = 0x106ADCu;
label_106adc:
    // 0x106adc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106adcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106ae0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106ae4:
    // 0x106ae4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106AE4u;
    {
        const bool branch_taken_0x106ae4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AE4u;
        // 0x106ae8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106ae4) {
            ctx->pc = 0x106B08u;
            goto label_106b08;
        }
    }
    ctx->pc = 0x106AECu;
    // 0x106aec: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106AECu;
    SET_GPR_U32(ctx, 31, 0x106AF4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106AECu, 0x106AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106AF4u;
label_106af4:
    // 0x106af4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106af8: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106AF8u;
    SET_GPR_U32(ctx, 31, 0x106B00u);
    ctx->pc = 0x106AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106AF8u;
    // 0x106afc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106AF8u, 0x106B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106B00u;
label_106b00:
    // 0x106b00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106B00u;
    {
        const bool branch_taken_0x106b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106B00u;
        // 0x106b04: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106b00) {
            ctx->pc = 0x106B10u;
            goto label_106b10;
        }
    }
    ctx->pc = 0x106B08u;
label_106b08:
    // 0x106b08: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106b08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106b0c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106b10:
    // 0x106b10: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106B10u;
    {
        const bool branch_taken_0x106b10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106B10u;
        // 0x106b14: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106b10) {
            ctx->pc = 0x106B34u;
            goto label_106b34;
        }
    }
    ctx->pc = 0x106B18u;
    // 0x106b18: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106B18u;
    SET_GPR_U32(ctx, 31, 0x106B20u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106B18u, 0x106B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106B20u;
label_106b20:
    // 0x106b20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106b24: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106B24u;
    SET_GPR_U32(ctx, 31, 0x106B2Cu);
    ctx->pc = 0x106B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106B24u;
    // 0x106b28: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106B24u, 0x106B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106B2Cu;
label_106b2c:
    // 0x106b2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106B2Cu;
    {
        const bool branch_taken_0x106b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106B2Cu;
        // 0x106b30: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106b2c) {
            ctx->pc = 0x106B3Cu;
            goto label_106b3c;
        }
    }
    ctx->pc = 0x106B34u;
label_106b34:
    // 0x106b34: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106b34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106b38: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106b38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106b3c:
    // 0x106b3c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106B3Cu;
    {
        const bool branch_taken_0x106b3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106B3Cu;
        // 0x106b40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106b3c) {
            ctx->pc = 0x106B60u;
            goto label_106b60;
        }
    }
    ctx->pc = 0x106B44u;
    // 0x106b44: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106B44u;
    SET_GPR_U32(ctx, 31, 0x106B4Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106B44u, 0x106B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106B4Cu;
label_106b4c:
    // 0x106b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106b50: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106B50u;
    SET_GPR_U32(ctx, 31, 0x106B58u);
    ctx->pc = 0x106B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106B50u;
    // 0x106b54: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106B50u, 0x106B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106B58u;
label_106b58:
    // 0x106b58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106B58u;
    {
        const bool branch_taken_0x106b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106B58u;
        // 0x106b5c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106b58) {
            ctx->pc = 0x106B68u;
            goto label_106b68;
        }
    }
    ctx->pc = 0x106B60u;
label_106b60:
    // 0x106b60: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106b60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106b64: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106b68:
    // 0x106b68: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106B68u;
    {
        const bool branch_taken_0x106b68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106B68u;
        // 0x106b6c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106b68) {
            ctx->pc = 0x106B8Cu;
            goto label_106b8c;
        }
    }
    ctx->pc = 0x106B70u;
    // 0x106b70: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106B70u;
    SET_GPR_U32(ctx, 31, 0x106B78u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106B70u, 0x106B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106B78u;
label_106b78:
    // 0x106b78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106b7c: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106B7Cu;
    SET_GPR_U32(ctx, 31, 0x106B84u);
    ctx->pc = 0x106B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106B7Cu;
    // 0x106b80: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106B7Cu, 0x106B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106B84u;
label_106b84:
    // 0x106b84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106B84u;
    {
        const bool branch_taken_0x106b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106B84u;
        // 0x106b88: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106b84) {
            ctx->pc = 0x106B94u;
            goto label_106b94;
        }
    }
    ctx->pc = 0x106B8Cu;
label_106b8c:
    // 0x106b8c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106b90: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106b90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106b94:
    // 0x106b94: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106B94u;
    {
        const bool branch_taken_0x106b94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106B94u;
        // 0x106b98: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106b94) {
            ctx->pc = 0x106BB8u;
            goto label_106bb8;
        }
    }
    ctx->pc = 0x106B9Cu;
    // 0x106b9c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106B9Cu;
    SET_GPR_U32(ctx, 31, 0x106BA4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106B9Cu, 0x106BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106BA4u;
label_106ba4:
    // 0x106ba4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106ba8: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106BA8u;
    SET_GPR_U32(ctx, 31, 0x106BB0u);
    ctx->pc = 0x106BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106BA8u;
    // 0x106bac: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106BA8u, 0x106BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106BB0u;
label_106bb0:
    // 0x106bb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106BB0u;
    {
        const bool branch_taken_0x106bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106BB0u;
        // 0x106bb4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106bb0) {
            ctx->pc = 0x106BC0u;
            goto label_106bc0;
        }
    }
    ctx->pc = 0x106BB8u;
label_106bb8:
    // 0x106bb8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106bb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106bbc: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106bc0:
    // 0x106bc0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106BC0u;
    {
        const bool branch_taken_0x106bc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106BC0u;
        // 0x106bc4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106bc0) {
            ctx->pc = 0x106BE4u;
            goto label_106be4;
        }
    }
    ctx->pc = 0x106BC8u;
    // 0x106bc8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106BC8u;
    SET_GPR_U32(ctx, 31, 0x106BD0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106BC8u, 0x106BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106BD0u;
label_106bd0:
    // 0x106bd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106bd4: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106BD4u;
    SET_GPR_U32(ctx, 31, 0x106BDCu);
    ctx->pc = 0x106BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106BD4u;
    // 0x106bd8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106BD4u, 0x106BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106BDCu;
label_106bdc:
    // 0x106bdc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106BDCu;
    {
        const bool branch_taken_0x106bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106BDCu;
        // 0x106be0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106bdc) {
            ctx->pc = 0x106BECu;
            goto label_106bec;
        }
    }
    ctx->pc = 0x106BE4u;
label_106be4:
    // 0x106be4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106be4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106be8: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106be8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106bec:
    // 0x106bec: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106BECu;
    {
        const bool branch_taken_0x106bec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106BECu;
        // 0x106bf0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106bec) {
            ctx->pc = 0x106C10u;
            goto label_106c10;
        }
    }
    ctx->pc = 0x106BF4u;
    // 0x106bf4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106BF4u;
    SET_GPR_U32(ctx, 31, 0x106BFCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106BF4u, 0x106BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106BFCu;
label_106bfc:
    // 0x106bfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106c00: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106C00u;
    SET_GPR_U32(ctx, 31, 0x106C08u);
    ctx->pc = 0x106C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106C00u;
    // 0x106c04: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106C00u, 0x106C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106C08u;
label_106c08:
    // 0x106c08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106C08u;
    {
        const bool branch_taken_0x106c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106C08u;
        // 0x106c0c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106c08) {
            ctx->pc = 0x106C18u;
            goto label_106c18;
        }
    }
    ctx->pc = 0x106C10u;
label_106c10:
    // 0x106c10: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106c10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106c14: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106c18:
    // 0x106c18: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106C18u;
    {
        const bool branch_taken_0x106c18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106C18u;
        // 0x106c1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106c18) {
            ctx->pc = 0x106C3Cu;
            goto label_106c3c;
        }
    }
    ctx->pc = 0x106C20u;
    // 0x106c20: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106C20u;
    SET_GPR_U32(ctx, 31, 0x106C28u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106C20u, 0x106C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106C28u;
label_106c28:
    // 0x106c28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106c2c: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106C2Cu;
    SET_GPR_U32(ctx, 31, 0x106C34u);
    ctx->pc = 0x106C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106C2Cu;
    // 0x106c30: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106C2Cu, 0x106C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106C34u;
label_106c34:
    // 0x106c34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106C34u;
    {
        const bool branch_taken_0x106c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106C34u;
        // 0x106c38: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106c34) {
            ctx->pc = 0x106C44u;
            goto label_106c44;
        }
    }
    ctx->pc = 0x106C3Cu;
label_106c3c:
    // 0x106c3c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106c40: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106c44:
    // 0x106c44: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106C44u;
    {
        const bool branch_taken_0x106c44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106C44u;
        // 0x106c48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106c44) {
            ctx->pc = 0x106C68u;
            goto label_106c68;
        }
    }
    ctx->pc = 0x106C4Cu;
    // 0x106c4c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106C4Cu;
    SET_GPR_U32(ctx, 31, 0x106C54u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106C4Cu, 0x106C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106C54u;
label_106c54:
    // 0x106c54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106c58: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106C58u;
    SET_GPR_U32(ctx, 31, 0x106C60u);
    ctx->pc = 0x106C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106C58u;
    // 0x106c5c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106C58u, 0x106C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106C60u;
label_106c60:
    // 0x106c60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106C60u;
    {
        const bool branch_taken_0x106c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106C60u;
        // 0x106c64: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106c60) {
            ctx->pc = 0x106C70u;
            goto label_106c70;
        }
    }
    ctx->pc = 0x106C68u;
label_106c68:
    // 0x106c68: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106c68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106c6c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106c70:
    // 0x106c70: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106C70u;
    {
        const bool branch_taken_0x106c70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106C70u;
        // 0x106c74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106c70) {
            ctx->pc = 0x106C94u;
            goto label_106c94;
        }
    }
    ctx->pc = 0x106C78u;
    // 0x106c78: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106C78u;
    SET_GPR_U32(ctx, 31, 0x106C80u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106C78u, 0x106C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106C80u;
label_106c80:
    // 0x106c80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106c84: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106C84u;
    SET_GPR_U32(ctx, 31, 0x106C8Cu);
    ctx->pc = 0x106C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106C84u;
    // 0x106c88: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106C84u, 0x106C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106C8Cu;
label_106c8c:
    // 0x106c8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106C8Cu;
    {
        const bool branch_taken_0x106c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106C8Cu;
        // 0x106c90: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106c8c) {
            ctx->pc = 0x106C9Cu;
            goto label_106c9c;
        }
    }
    ctx->pc = 0x106C94u;
label_106c94:
    // 0x106c94: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106c94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106c98: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106c9c:
    // 0x106c9c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106C9Cu;
    {
        const bool branch_taken_0x106c9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106C9Cu;
        // 0x106ca0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106c9c) {
            ctx->pc = 0x106CC0u;
            goto label_106cc0;
        }
    }
    ctx->pc = 0x106CA4u;
    // 0x106ca4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106CA4u;
    SET_GPR_U32(ctx, 31, 0x106CACu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106CA4u, 0x106CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106CACu;
label_106cac:
    // 0x106cac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106cb0: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106CB0u;
    SET_GPR_U32(ctx, 31, 0x106CB8u);
    ctx->pc = 0x106CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106CB0u;
    // 0x106cb4: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106CB0u, 0x106CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106CB8u;
label_106cb8:
    // 0x106cb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106CB8u;
    {
        const bool branch_taken_0x106cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106CB8u;
        // 0x106cbc: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106cb8) {
            ctx->pc = 0x106CC8u;
            goto label_106cc8;
        }
    }
    ctx->pc = 0x106CC0u;
label_106cc0:
    // 0x106cc0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106cc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106cc4: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106cc8:
    // 0x106cc8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106CC8u;
    {
        const bool branch_taken_0x106cc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106CC8u;
        // 0x106ccc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106cc8) {
            ctx->pc = 0x106CECu;
            goto label_106cec;
        }
    }
    ctx->pc = 0x106CD0u;
    // 0x106cd0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106CD0u;
    SET_GPR_U32(ctx, 31, 0x106CD8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106CD0u, 0x106CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106CD8u;
label_106cd8:
    // 0x106cd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106cdc: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106CDCu;
    SET_GPR_U32(ctx, 31, 0x106CE4u);
    ctx->pc = 0x106CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106CDCu;
    // 0x106ce0: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106CDCu, 0x106CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106CE4u;
label_106ce4:
    // 0x106ce4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106CE4u;
    {
        const bool branch_taken_0x106ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106CE4u;
        // 0x106ce8: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106ce4) {
            ctx->pc = 0x106CF4u;
            goto label_106cf4;
        }
    }
    ctx->pc = 0x106CECu;
label_106cec:
    // 0x106cec: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106cecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106cf0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106cf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106cf4:
    // 0x106cf4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106CF4u;
    {
        const bool branch_taken_0x106cf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106CF4u;
        // 0x106cf8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106cf4) {
            ctx->pc = 0x106D18u;
            goto label_106d18;
        }
    }
    ctx->pc = 0x106CFCu;
    // 0x106cfc: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106CFCu;
    SET_GPR_U32(ctx, 31, 0x106D04u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106CFCu, 0x106D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D04u;
label_106d04:
    // 0x106d04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106d08: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106D08u;
    SET_GPR_U32(ctx, 31, 0x106D10u);
    ctx->pc = 0x106D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106D08u;
    // 0x106d0c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106D08u, 0x106D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D10u;
label_106d10:
    // 0x106d10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106D10u;
    {
        const bool branch_taken_0x106d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106D10u;
        // 0x106d14: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106d10) {
            ctx->pc = 0x106D20u;
            goto label_106d20;
        }
    }
    ctx->pc = 0x106D18u;
label_106d18:
    // 0x106d18: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106d18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106d1c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106d20:
    // 0x106d20: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106D20u;
    {
        const bool branch_taken_0x106d20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106D20u;
        // 0x106d24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106d20) {
            ctx->pc = 0x106D44u;
            goto label_106d44;
        }
    }
    ctx->pc = 0x106D28u;
    // 0x106d28: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106D28u;
    SET_GPR_U32(ctx, 31, 0x106D30u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106D28u, 0x106D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D30u;
label_106d30:
    // 0x106d30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106d34: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106D34u;
    SET_GPR_U32(ctx, 31, 0x106D3Cu);
    ctx->pc = 0x106D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106D34u;
    // 0x106d38: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106D34u, 0x106D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D3Cu;
label_106d3c:
    // 0x106d3c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x106D3Cu;
    {
        const bool branch_taken_0x106d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x106d3c) {
            ctx->pc = 0x106D48u;
            goto label_106d48;
        }
    }
    ctx->pc = 0x106D44u;
label_106d44:
    // 0x106d44: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106d44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_106d48:
    // 0x106d48: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106D48u;
    SET_GPR_U32(ctx, 31, 0x106D50u);
    ctx->pc = 0x106D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106D48u;
    // 0x106d4c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106D48u, 0x106D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D50u;
label_106d50:
    // 0x106d50: 0xc040f7e  jal         func_103DF8
    ctx->pc = 0x106D50u;
    SET_GPR_U32(ctx, 31, 0x106D58u);
    ctx->pc = 0x106D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106D50u;
    // 0x106d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DF8u, 0x106D50u, 0x106D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D58u;
label_106d58:
    // 0x106d58: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x106D58u;
    {
        const bool branch_taken_0x106d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106D58u;
        // 0x106d5c: 0x8f8f80cc  lw          $t7, -0x7F34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934732)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106d58) {
            ctx->pc = 0x106DBCu;
            goto label_106dbc;
        }
    }
    ctx->pc = 0x106D60u;
    // 0x106d60: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106D60u;
    {
        const bool branch_taken_0x106d60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106D60u;
        // 0x106d64: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106d60) {
            ctx->pc = 0x106D84u;
            goto label_106d84;
        }
    }
    ctx->pc = 0x106D68u;
    // 0x106d68: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106D68u;
    SET_GPR_U32(ctx, 31, 0x106D70u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106D68u, 0x106D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D70u;
label_106d70:
    // 0x106d70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106d74: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106D74u;
    SET_GPR_U32(ctx, 31, 0x106D7Cu);
    ctx->pc = 0x106D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106D74u;
    // 0x106d78: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106D74u, 0x106D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D7Cu;
label_106d7c:
    // 0x106d7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106D7Cu;
    {
        const bool branch_taken_0x106d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106D7Cu;
        // 0x106d80: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106d7c) {
            ctx->pc = 0x106D8Cu;
            goto label_106d8c;
        }
    }
    ctx->pc = 0x106D84u;
label_106d84:
    // 0x106d84: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106d84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106d88: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106d8c:
    // 0x106d8c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x106D8Cu;
    {
        const bool branch_taken_0x106d8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106D8Cu;
        // 0x106d90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106d8c) {
            ctx->pc = 0x106DB0u;
            goto label_106db0;
        }
    }
    ctx->pc = 0x106D94u;
    // 0x106d94: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106D94u;
    SET_GPR_U32(ctx, 31, 0x106D9Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106D94u, 0x106D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D9Cu;
label_106d9c:
    // 0x106d9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106da0: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106DA0u;
    SET_GPR_U32(ctx, 31, 0x106DA8u);
    ctx->pc = 0x106DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106DA0u;
    // 0x106da4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106DA0u, 0x106DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106DA8u;
label_106da8:
    // 0x106da8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106DA8u;
    {
        const bool branch_taken_0x106da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106DA8u;
        // 0x106dac: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106da8) {
            ctx->pc = 0x106DB8u;
            goto label_106db8;
        }
    }
    ctx->pc = 0x106DB0u;
label_106db0:
    // 0x106db0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x106db0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106db4: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x106db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106db8:
    // 0x106db8: 0x8f8f80cc  lw          $t7, -0x7F34($gp)
    ctx->pc = 0x106db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934732)));
label_106dbc:
    // 0x106dbc: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x106dbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x106dc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x106dc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106dc4: 0x91ee003c  lbu         $t6, 0x3C($t7)
    ctx->pc = 0x106dc4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 60)));
    // 0x106dc8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x106dc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x106dcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x106dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x106dd0: 0xe100b  movn        $v0, $zero, $t6
    ctx->pc = 0x106dd0u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x106dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x106DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106DD4u;
        // 0x106dd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106DDCu;
    // 0x106ddc: 0x0  nop
    ctx->pc = 0x106ddcu;
    // NOP
    ctx->pc = 0x106de0u;
}
