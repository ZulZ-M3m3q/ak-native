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

// Function: sub_001E3DB0
// Address: 0x1e3db0 - 0x1e4060
void sub_001E3DB0_0x1e3db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3DB0_0x1e3db0");
#endif

    switch (ctx->pc) {
        case 0x1e3dd4u: goto label_1e3dd4;
        case 0x1e3e04u: goto label_1e3e04;
        case 0x1e3e10u: goto label_1e3e10;
        case 0x1e3e34u: goto label_1e3e34;
        case 0x1e3e44u: goto label_1e3e44;
        case 0x1e3e68u: goto label_1e3e68;
        case 0x1e3e70u: goto label_1e3e70;
        case 0x1e3e8cu: goto label_1e3e8c;
        case 0x1e3e98u: goto label_1e3e98;
        case 0x1e3eacu: goto label_1e3eac;
        case 0x1e3eb4u: goto label_1e3eb4;
        case 0x1e3ef8u: goto label_1e3ef8;
        case 0x1e3f14u: goto label_1e3f14;
        case 0x1e3f28u: goto label_1e3f28;
        case 0x1e3f34u: goto label_1e3f34;
        case 0x1e3f44u: goto label_1e3f44;
        case 0x1e3f6cu: goto label_1e3f6c;
        case 0x1e3f74u: goto label_1e3f74;
        case 0x1e3f90u: goto label_1e3f90;
        case 0x1e3f98u: goto label_1e3f98;
        case 0x1e3facu: goto label_1e3fac;
        case 0x1e3fb4u: goto label_1e3fb4;
        case 0x1e3ffcu: goto label_1e3ffc;
        case 0x1e4020u: goto label_1e4020;
        case 0x1e4034u: goto label_1e4034;
        case 0x1e403cu: goto label_1e403c;
        case 0x1e4044u: goto label_1e4044;
        default: break;
    }

    ctx->pc = 0x1e3db0u;

    // 0x1e3db0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e3db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e3db4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1e3db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e3db8: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x1e3db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x1e3dbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e3dbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3dc0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e3dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e3dc4: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1e3dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1e3dc8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1e3dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1e3dcc: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E3DCCu;
    SET_GPR_U32(ctx, 31, 0x1E3DD4u);
    ctx->pc = 0x1E3DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3DCCu;
    // 0x1e3dd0: 0xae2000e8  sw          $zero, 0xE8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E3DCCu, 0x1E3DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3DD4u;
label_1e3dd4:
    // 0x1e3dd4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e3dd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3dd8: 0x31202  srl         $v0, $v1, 8
    ctx->pc = 0x1e3dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x1e3ddc: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1e3ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1e3de0: 0x31d02  srl         $v1, $v1, 20
    ctx->pc = 0x1e3de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 20));
    // 0x1e3de4: 0xae230134  sw          $v1, 0x134($s1)
    ctx->pc = 0x1e3de4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 3));
    // 0x1e3de8: 0x28440af1  slti        $a0, $v0, 0xAF1
    ctx->pc = 0x1e3de8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2801) ? 1 : 0);
    // 0x1e3dec: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3DECu;
    {
        const bool branch_taken_0x1e3dec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3DECu;
        // 0x1e3df0: 0xae220138  sw          $v0, 0x138($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 312), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3dec) {
            ctx->pc = 0x1E3E04u;
            goto label_1e3e04;
        }
    }
    ctx->pc = 0x1E3DF4u;
    // 0x1e3df4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1e3df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1e3df8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e3df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3dfc: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1E3DFCu;
    SET_GPR_U32(ctx, 31, 0x1E3E04u);
    ctx->pc = 0x1E3E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3DFCu;
    // 0x1e3e00: 0x24a53098  addiu       $a1, $a1, 0x3098 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1E3DFCu, 0x1E3E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E04u;
label_1e3e04:
    // 0x1e3e04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e3e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3e08: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E3E08u;
    SET_GPR_U32(ctx, 31, 0x1E3E10u);
    ctx->pc = 0x1E3E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3E08u;
    // 0x1e3e0c: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E3E08u, 0x1E3E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E10u;
label_1e3e10:
    // 0x1e3e10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e3e10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3e14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e3e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3e18: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x1e3e18u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1e3e1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e3e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3e20: 0x31b02  srl         $v1, $v1, 12
    ctx->pc = 0x1e3e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x1e3e24: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x1e3e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x1e3e28: 0xae230144  sw          $v1, 0x144($s1)
    ctx->pc = 0x1e3e28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 3));
    // 0x1e3e2c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E3E2Cu;
    SET_GPR_U32(ctx, 31, 0x1E3E34u);
    ctx->pc = 0x1E3E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3E2Cu;
    // 0x1e3e30: 0xae220148  sw          $v0, 0x148($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 328), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E3E2Cu, 0x1E3E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E34u;
label_1e3e34:
    // 0x1e3e34: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E3E34u;
    {
        const bool branch_taken_0x1e3e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3E34u;
        // 0x1e3e38: 0xae220850  sw          $v0, 0x850($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3e34) {
            ctx->pc = 0x1E3E70u;
            goto label_1e3e70;
        }
    }
    ctx->pc = 0x1E3E3Cu;
    // 0x1e3e3c: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E3E3Cu;
    SET_GPR_U32(ctx, 31, 0x1E3E44u);
    ctx->pc = 0x1E3E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3E3Cu;
    // 0x1e3e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E3E3Cu, 0x1E3E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E44u;
label_1e3e44:
    // 0x1e3e44: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e3e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e3e48: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x1e3e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x1e3e4c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e3e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e3e50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e3e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3e54: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e3e54u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1e3e58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e3e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3e5c: 0xae23082c  sw          $v1, 0x82C($s1)
    ctx->pc = 0x1e3e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 3));
    // 0x1e3e60: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E3E60u;
    SET_GPR_U32(ctx, 31, 0x1E3E68u);
    ctx->pc = 0x1E3E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3E60u;
    // 0x1e3e64: 0xae250828  sw          $a1, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E3E60u, 0x1E3E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E68u;
label_1e3e68:
    // 0x1e3e68: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1E3E68u;
    {
        const bool branch_taken_0x1e3e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3E68u;
        // 0x1e3e6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3e68) {
            ctx->pc = 0x1E3F2Cu;
            goto label_1e3f2c;
        }
    }
    ctx->pc = 0x1E3E70u;
label_1e3e70:
    // 0x1e3e70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e3e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e3e74: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x1e3e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x1e3e78: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1e3e78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x1e3e7c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e3e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e3e80: 0x26101140  addiu       $s0, $s0, 0x1140
    ctx->pc = 0x1e3e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4416));
    // 0x1e3e84: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1E3E84u;
    SET_GPR_U32(ctx, 31, 0x1E3E8Cu);
    ctx->pc = 0x1E3E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3E84u;
    // 0x1e3e88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1E3E84u, 0x1E3E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E8Cu;
label_1e3e8c:
    // 0x1e3e8c: 0x3c125000  lui         $s2, 0x5000
    ctx->pc = 0x1e3e8cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20480 << 16));
    // 0x1e3e90: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E3E90u;
    SET_GPR_U32(ctx, 31, 0x1E3E98u);
    ctx->pc = 0x1E3E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3E90u;
    // 0x1e3e94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E3E90u, 0x1E3E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E98u;
label_1e3e98:
    // 0x1e3e98: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e3e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e3e9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e3e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3ea0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e3ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e3ea4: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E3EA4u;
    SET_GPR_U32(ctx, 31, 0x1E3EACu);
    ctx->pc = 0x1E3EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3EA4u;
    // 0x1e3ea8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E3EA4u, 0x1E3EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3EACu;
label_1e3eac:
    // 0x1e3eac: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1E3EACu;
    SET_GPR_U32(ctx, 31, 0x1E3EB4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1E3EACu, 0x1E3EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3EB4u;
label_1e3eb4:
    // 0x1e3eb4: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x1e3eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x1e3eb8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1e3eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1e3ebc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e3ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e3ec0: 0x3484b410  ori         $a0, $a0, 0xB410
    ctx->pc = 0x1e3ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46096);
    // 0x1e3ec4: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x1e3ec4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x1e3ec8: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1e3ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1e3ecc: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x1e3eccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x1e3ed0: 0x34a5b420  ori         $a1, $a1, 0xB420
    ctx->pc = 0x1e3ed0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46112);
    // 0x1e3ed4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e3ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e3ed8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e3ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e3edc: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1e3edcu;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 4)); // MMIO: 0x1000b420
    // 0x1e3ee0: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x1e3ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x1e3ee4: 0x24040101  addiu       $a0, $zero, 0x101
    ctx->pc = 0x1e3ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x1e3ee8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3EE8u;
    {
        const bool branch_taken_0x1e3ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3EE8u;
        // 0x1e3eec: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3ee8) {
            ctx->pc = 0x1E3EF8u;
            goto label_1e3ef8;
        }
    }
    ctx->pc = 0x1E3EF0u;
    // 0x1e3ef0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1E3EF0u;
    SET_GPR_U32(ctx, 31, 0x1E3EF8u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1E3EF0u, 0x1E3EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3EF8u;
label_1e3ef8:
    // 0x1e3ef8: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x1e3ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x1e3efc: 0xac322000  sw          $s2, 0x2000($at)
    ctx->pc = 0x1e3efcu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 18)); // MMIO: 0x10002000
    // 0x1e3f00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e3f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3f04: 0xae32082c  sw          $s2, 0x82C($s1)
    ctx->pc = 0x1e3f04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 18));
    // 0x1e3f08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e3f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3f0c: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E3F0Cu;
    SET_GPR_U32(ctx, 31, 0x1E3F14u);
    ctx->pc = 0x1E3F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F0Cu;
    // 0x1e3f10: 0xae220828  sw          $v0, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E3F0Cu, 0x1E3F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F14u;
label_1e3f14:
    // 0x1e3f14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e3f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e3f18: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x1e3f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x1e3f1c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e3f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e3f20: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1E3F20u;
    SET_GPR_U32(ctx, 31, 0x1E3F28u);
    ctx->pc = 0x1E3F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F20u;
    // 0x1e3f24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1E3F20u, 0x1E3F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F28u;
label_1e3f28:
    // 0x1e3f28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e3f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e3f2c:
    // 0x1e3f2c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E3F2Cu;
    SET_GPR_U32(ctx, 31, 0x1E3F34u);
    ctx->pc = 0x1E3F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F2Cu;
    // 0x1e3f30: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E3F2Cu, 0x1E3F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F34u;
label_1e3f34:
    // 0x1e3f34: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E3F34u;
    {
        const bool branch_taken_0x1e3f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F34u;
        // 0x1e3f38: 0xae220854  sw          $v0, 0x854($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3f34) {
            ctx->pc = 0x1E3F74u;
            goto label_1e3f74;
        }
    }
    ctx->pc = 0x1E3F3Cu;
    // 0x1e3f3c: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E3F3Cu;
    SET_GPR_U32(ctx, 31, 0x1E3F44u);
    ctx->pc = 0x1E3F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F3Cu;
    // 0x1e3f40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E3F3Cu, 0x1E3F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F44u;
label_1e3f44:
    // 0x1e3f44: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e3f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e3f48: 0x3c035800  lui         $v1, 0x5800
    ctx->pc = 0x1e3f48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22528 << 16));
    // 0x1e3f4c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e3f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e3f50: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x1e3f50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x1e3f54: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e3f54u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1e3f58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e3f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3f5c: 0xae24082c  sw          $a0, 0x82C($s1)
    ctx->pc = 0x1e3f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 4));
    // 0x1e3f60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e3f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3f64: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E3F64u;
    SET_GPR_U32(ctx, 31, 0x1E3F6Cu);
    ctx->pc = 0x1E3F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F64u;
    // 0x1e3f68: 0xae250828  sw          $a1, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E3F64u, 0x1E3F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F6Cu;
label_1e3f6c:
    // 0x1e3f6c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1E3F6Cu;
    {
        const bool branch_taken_0x1e3f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f6c) {
            ctx->pc = 0x1E4034u;
            goto label_1e4034;
        }
    }
    ctx->pc = 0x1E3F74u;
label_1e3f74:
    // 0x1e3f74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e3f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e3f78: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x1e3f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x1e3f7c: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1e3f7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x1e3f80: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e3f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e3f84: 0x26101180  addiu       $s0, $s0, 0x1180
    ctx->pc = 0x1e3f84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4480));
    // 0x1e3f88: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1E3F88u;
    SET_GPR_U32(ctx, 31, 0x1E3F90u);
    ctx->pc = 0x1E3F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F88u;
    // 0x1e3f8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1E3F88u, 0x1E3F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F90u;
label_1e3f90:
    // 0x1e3f90: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E3F90u;
    SET_GPR_U32(ctx, 31, 0x1E3F98u);
    ctx->pc = 0x1E3F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F90u;
    // 0x1e3f94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E3F90u, 0x1E3F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F98u;
label_1e3f98:
    // 0x1e3f98: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e3f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e3f9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e3f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3fa0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e3fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e3fa4: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E3FA4u;
    SET_GPR_U32(ctx, 31, 0x1E3FACu);
    ctx->pc = 0x1E3FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3FA4u;
    // 0x1e3fa8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E3FA4u, 0x1E3FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FACu;
label_1e3fac:
    // 0x1e3fac: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1E3FACu;
    SET_GPR_U32(ctx, 31, 0x1E3FB4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1E3FACu, 0x1E3FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FB4u;
label_1e3fb4:
    // 0x1e3fb4: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x1e3fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x1e3fb8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1e3fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1e3fbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e3fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e3fc0: 0x3484b410  ori         $a0, $a0, 0xB410
    ctx->pc = 0x1e3fc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46096);
    // 0x1e3fc4: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x1e3fc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x1e3fc8: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1e3fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1e3fcc: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x1e3fccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x1e3fd0: 0x34a5b420  ori         $a1, $a1, 0xB420
    ctx->pc = 0x1e3fd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46112);
    // 0x1e3fd4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e3fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e3fd8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e3fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e3fdc: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1e3fdcu;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 4)); // MMIO: 0x1000b420
    // 0x1e3fe0: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x1e3fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x1e3fe4: 0x24040101  addiu       $a0, $zero, 0x101
    ctx->pc = 0x1e3fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x1e3fe8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1e3fe8u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 4)); // MMIO: 0x1000b400
    // 0x1e3fec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3FECu;
    {
        const bool branch_taken_0x1e3fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3FECu;
        // 0x1e3ff0: 0x3c025800  lui         $v0, 0x5800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22528 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3fec) {
            ctx->pc = 0x1E4000u;
            goto label_1e4000;
        }
    }
    ctx->pc = 0x1E3FF4u;
    // 0x1e3ff4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1E3FF4u;
    SET_GPR_U32(ctx, 31, 0x1E3FFCu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1E3FF4u, 0x1E3FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FFCu;
label_1e3ffc:
    // 0x1e3ffc: 0x3c025800  lui         $v0, 0x5800
    ctx->pc = 0x1e3ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22528 << 16));
label_1e4000:
    // 0x1e4000: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x1e4000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x1e4004: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x1e4004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x1e4008: 0xac222000  sw          $v0, 0x2000($at)
    ctx->pc = 0x1e4008u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 2)); // MMIO: 0x10002000
    // 0x1e400c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e400cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4010: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e4010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4014: 0xae23082c  sw          $v1, 0x82C($s1)
    ctx->pc = 0x1e4014u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 3));
    // 0x1e4018: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E4018u;
    SET_GPR_U32(ctx, 31, 0x1E4020u);
    ctx->pc = 0x1E401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4018u;
    // 0x1e401c: 0xae220828  sw          $v0, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E4018u, 0x1E4020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4020u;
label_1e4020:
    // 0x1e4020: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e4020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e4024: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x1e4024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x1e4028: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e4028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e402c: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1E402Cu;
    SET_GPR_U32(ctx, 31, 0x1E4034u);
    ctx->pc = 0x1E4030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E402Cu;
    // 0x1e4030: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1E402Cu, 0x1E4034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4034u;
label_1e4034:
    // 0x1e4034: 0xc0791a6  jal         func_1E4698
    ctx->pc = 0x1E4034u;
    SET_GPR_U32(ctx, 31, 0x1E403Cu);
    ctx->pc = 0x1E4038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4034u;
    // 0x1e4038: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4698u, 0x1E4034u, 0x1E403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E403Cu;
label_1e403c:
    // 0x1e403c: 0xc078ea6  jal         func_1E3A98
    ctx->pc = 0x1E403Cu;
    SET_GPR_U32(ctx, 31, 0x1E4044u);
    ctx->pc = 0x1E4040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E403Cu;
    // 0x1e4040: 0x8e240868  lw          $a0, 0x868($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3A98u, 0x1E403Cu, 0x1E4044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4044u;
label_1e4044:
    // 0x1e4044: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e4044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e4048: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1e4048u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e404c: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x1e404cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e4050: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1e4050u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e4054: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4054u;
        // 0x1e4058: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E405Cu;
    // 0x1e405c: 0x0  nop
    ctx->pc = 0x1e405cu;
    // NOP
    ctx->pc = 0x1e4060u;
}
