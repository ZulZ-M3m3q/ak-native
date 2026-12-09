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

// Function: sub_00194DA8
// Address: 0x194da8 - 0x194fc8
void sub_00194DA8_0x194da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194DA8_0x194da8");
#endif

    switch (ctx->pc) {
        case 0x194da8u: goto label_194da8;
        case 0x194dacu: goto label_194dac;
        case 0x194db0u: goto label_194db0;
        case 0x194db4u: goto label_194db4;
        case 0x194db8u: goto label_194db8;
        case 0x194dbcu: goto label_194dbc;
        case 0x194dc0u: goto label_194dc0;
        case 0x194dc4u: goto label_194dc4;
        case 0x194dc8u: goto label_194dc8;
        case 0x194dccu: goto label_194dcc;
        case 0x194dd0u: goto label_194dd0;
        case 0x194dd4u: goto label_194dd4;
        case 0x194dd8u: goto label_194dd8;
        case 0x194ddcu: goto label_194ddc;
        case 0x194de0u: goto label_194de0;
        case 0x194de4u: goto label_194de4;
        case 0x194de8u: goto label_194de8;
        case 0x194decu: goto label_194dec;
        case 0x194df0u: goto label_194df0;
        case 0x194df4u: goto label_194df4;
        case 0x194df8u: goto label_194df8;
        case 0x194dfcu: goto label_194dfc;
        case 0x194e00u: goto label_194e00;
        case 0x194e04u: goto label_194e04;
        case 0x194e08u: goto label_194e08;
        case 0x194e0cu: goto label_194e0c;
        case 0x194e10u: goto label_194e10;
        case 0x194e14u: goto label_194e14;
        case 0x194e18u: goto label_194e18;
        case 0x194e1cu: goto label_194e1c;
        case 0x194e20u: goto label_194e20;
        case 0x194e24u: goto label_194e24;
        case 0x194e28u: goto label_194e28;
        case 0x194e2cu: goto label_194e2c;
        case 0x194e30u: goto label_194e30;
        case 0x194e34u: goto label_194e34;
        case 0x194e38u: goto label_194e38;
        case 0x194e3cu: goto label_194e3c;
        case 0x194e40u: goto label_194e40;
        case 0x194e44u: goto label_194e44;
        case 0x194e48u: goto label_194e48;
        case 0x194e4cu: goto label_194e4c;
        case 0x194e50u: goto label_194e50;
        case 0x194e54u: goto label_194e54;
        case 0x194e58u: goto label_194e58;
        case 0x194e5cu: goto label_194e5c;
        case 0x194e60u: goto label_194e60;
        case 0x194e64u: goto label_194e64;
        case 0x194e68u: goto label_194e68;
        case 0x194e6cu: goto label_194e6c;
        case 0x194e70u: goto label_194e70;
        case 0x194e74u: goto label_194e74;
        case 0x194e78u: goto label_194e78;
        case 0x194e7cu: goto label_194e7c;
        case 0x194e80u: goto label_194e80;
        case 0x194e84u: goto label_194e84;
        case 0x194e88u: goto label_194e88;
        case 0x194e8cu: goto label_194e8c;
        case 0x194e90u: goto label_194e90;
        case 0x194e94u: goto label_194e94;
        case 0x194e98u: goto label_194e98;
        case 0x194e9cu: goto label_194e9c;
        case 0x194ea0u: goto label_194ea0;
        case 0x194ea4u: goto label_194ea4;
        case 0x194ea8u: goto label_194ea8;
        case 0x194eacu: goto label_194eac;
        case 0x194eb0u: goto label_194eb0;
        case 0x194eb4u: goto label_194eb4;
        case 0x194eb8u: goto label_194eb8;
        case 0x194ebcu: goto label_194ebc;
        case 0x194ec0u: goto label_194ec0;
        case 0x194ec4u: goto label_194ec4;
        case 0x194ec8u: goto label_194ec8;
        case 0x194eccu: goto label_194ecc;
        case 0x194ed0u: goto label_194ed0;
        case 0x194ed4u: goto label_194ed4;
        case 0x194ed8u: goto label_194ed8;
        case 0x194edcu: goto label_194edc;
        case 0x194ee0u: goto label_194ee0;
        case 0x194ee4u: goto label_194ee4;
        case 0x194ee8u: goto label_194ee8;
        case 0x194eecu: goto label_194eec;
        case 0x194ef0u: goto label_194ef0;
        case 0x194ef4u: goto label_194ef4;
        case 0x194ef8u: goto label_194ef8;
        case 0x194efcu: goto label_194efc;
        case 0x194f00u: goto label_194f00;
        case 0x194f04u: goto label_194f04;
        case 0x194f08u: goto label_194f08;
        case 0x194f0cu: goto label_194f0c;
        case 0x194f10u: goto label_194f10;
        case 0x194f14u: goto label_194f14;
        case 0x194f18u: goto label_194f18;
        case 0x194f1cu: goto label_194f1c;
        case 0x194f20u: goto label_194f20;
        case 0x194f24u: goto label_194f24;
        case 0x194f28u: goto label_194f28;
        case 0x194f2cu: goto label_194f2c;
        case 0x194f30u: goto label_194f30;
        case 0x194f34u: goto label_194f34;
        case 0x194f38u: goto label_194f38;
        case 0x194f3cu: goto label_194f3c;
        case 0x194f40u: goto label_194f40;
        case 0x194f44u: goto label_194f44;
        case 0x194f48u: goto label_194f48;
        case 0x194f4cu: goto label_194f4c;
        case 0x194f50u: goto label_194f50;
        case 0x194f54u: goto label_194f54;
        case 0x194f58u: goto label_194f58;
        case 0x194f5cu: goto label_194f5c;
        case 0x194f60u: goto label_194f60;
        case 0x194f64u: goto label_194f64;
        case 0x194f68u: goto label_194f68;
        case 0x194f6cu: goto label_194f6c;
        case 0x194f70u: goto label_194f70;
        case 0x194f74u: goto label_194f74;
        case 0x194f78u: goto label_194f78;
        case 0x194f7cu: goto label_194f7c;
        case 0x194f80u: goto label_194f80;
        case 0x194f84u: goto label_194f84;
        case 0x194f88u: goto label_194f88;
        case 0x194f8cu: goto label_194f8c;
        case 0x194f90u: goto label_194f90;
        case 0x194f94u: goto label_194f94;
        case 0x194f98u: goto label_194f98;
        case 0x194f9cu: goto label_194f9c;
        case 0x194fa0u: goto label_194fa0;
        case 0x194fa4u: goto label_194fa4;
        case 0x194fa8u: goto label_194fa8;
        case 0x194facu: goto label_194fac;
        case 0x194fb0u: goto label_194fb0;
        case 0x194fb4u: goto label_194fb4;
        case 0x194fb8u: goto label_194fb8;
        case 0x194fbcu: goto label_194fbc;
        case 0x194fc0u: goto label_194fc0;
        case 0x194fc4u: goto label_194fc4;
        default: break;
    }

    ctx->pc = 0x194da8u;

label_194da8:
    // 0x194da8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_194dac:
    // 0x194dac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x194dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_194db0:
    // 0x194db0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x194db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_194db4:
    // 0x194db4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x194db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_194db8:
    // 0x194db8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x194db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_194dbc:
    // 0x194dbc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x194dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_194dc0:
    // 0x194dc0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x194dc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_194dc4:
    // 0x194dc4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x194dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_194dc8:
    // 0x194dc8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x194dc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_194dcc:
    // 0x194dcc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x194dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_194dd0:
    // 0x194dd0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x194dd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_194dd4:
    // 0x194dd4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x194dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_194dd8:
    // 0x194dd8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x194dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_194ddc:
    // 0x194ddc: 0x14c0000c  bnez        $a2, . + 4 + (0xC << 2)
label_194de0:
    if (ctx->pc == 0x194DE0u) {
        ctx->pc = 0x194DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DDCu;
        // 0x194de0: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194DE4u;
        goto label_194de4;
    }
    ctx->pc = 0x194DDCu;
    {
        const bool branch_taken_0x194ddc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x194DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DDCu;
        // 0x194de0: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ddc) {
            ctx->pc = 0x194E10u;
            goto label_194e10;
        }
    }
    ctx->pc = 0x194DE4u;
label_194de4:
    // 0x194de4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_194de8:
    // 0x194de8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x194de8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_194dec:
    // 0x194dec: 0x24a5be00  addiu       $a1, $a1, -0x4200
    ctx->pc = 0x194decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950400));
label_194df0:
    // 0x194df0: 0x24060110  addiu       $a2, $zero, 0x110
    ctx->pc = 0x194df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_194df4:
    // 0x194df4: 0xc0833b4  jal         func_20CED0
label_194df8:
    if (ctx->pc == 0x194DF8u) {
        ctx->pc = 0x194DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DF4u;
        // 0x194df8: 0x2484be28  addiu       $a0, $a0, -0x41D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194DFCu;
        goto label_194dfc;
    }
    ctx->pc = 0x194DF4u;
    SET_GPR_U32(ctx, 31, 0x194DFCu);
    ctx->pc = 0x194DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194DF4u;
    // 0x194df8: 0x2484be28  addiu       $a0, $a0, -0x41D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194DF4u, 0x194DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194DFCu;
label_194dfc:
    // 0x194dfc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_194e00:
    // 0x194e00: 0xc0833b4  jal         func_20CED0
label_194e04:
    if (ctx->pc == 0x194E04u) {
        ctx->pc = 0x194E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E00u;
        // 0x194e04: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194E08u;
        goto label_194e08;
    }
    ctx->pc = 0x194E00u;
    SET_GPR_U32(ctx, 31, 0x194E08u);
    ctx->pc = 0x194E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194E00u;
    // 0x194e04: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194E00u, 0x194E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194E08u;
label_194e08:
    // 0x194e08: 0x0  nop
    ctx->pc = 0x194e08u;
    // NOP
label_194e0c:
    // 0x194e0c: 0xd  break       0
    ctx->pc = 0x194e0cu;
    runtime->handleBreak(rdram, ctx);
label_194e10:
    // 0x194e10: 0x5680000d  bnel        $s4, $zero, . + 4 + (0xD << 2)
label_194e14:
    if (ctx->pc == 0x194E14u) {
        ctx->pc = 0x194E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E10u;
        // 0x194e14: 0x8e0f0010  lw          $t7, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194E18u;
        goto label_194e18;
    }
    ctx->pc = 0x194E10u;
    {
        const bool branch_taken_0x194e10 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x194e10) {
            ctx->pc = 0x194E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194E10u;
            // 0x194e14: 0x8e0f0010  lw          $t7, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194E48u;
            goto label_194e48;
        }
    }
    ctx->pc = 0x194E18u;
label_194e18:
    // 0x194e18: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194e18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_194e1c:
    // 0x194e1c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x194e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_194e20:
    // 0x194e20: 0x24a5be00  addiu       $a1, $a1, -0x4200
    ctx->pc = 0x194e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950400));
label_194e24:
    // 0x194e24: 0x24060111  addiu       $a2, $zero, 0x111
    ctx->pc = 0x194e24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_194e28:
    // 0x194e28: 0xc0833b4  jal         func_20CED0
label_194e2c:
    if (ctx->pc == 0x194E2Cu) {
        ctx->pc = 0x194E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E28u;
        // 0x194e2c: 0x2484be28  addiu       $a0, $a0, -0x41D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194E30u;
        goto label_194e30;
    }
    ctx->pc = 0x194E28u;
    SET_GPR_U32(ctx, 31, 0x194E30u);
    ctx->pc = 0x194E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194E28u;
    // 0x194e2c: 0x2484be28  addiu       $a0, $a0, -0x41D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194E28u, 0x194E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194E30u;
label_194e30:
    // 0x194e30: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194e30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_194e34:
    // 0x194e34: 0xc0833b4  jal         func_20CED0
label_194e38:
    if (ctx->pc == 0x194E38u) {
        ctx->pc = 0x194E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E34u;
        // 0x194e38: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194E3Cu;
        goto label_194e3c;
    }
    ctx->pc = 0x194E34u;
    SET_GPR_U32(ctx, 31, 0x194E3Cu);
    ctx->pc = 0x194E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194E34u;
    // 0x194e38: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194E34u, 0x194E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194E3Cu;
label_194e3c:
    // 0x194e3c: 0x0  nop
    ctx->pc = 0x194e3cu;
    // NOP
label_194e40:
    // 0x194e40: 0xd  break       0
    ctx->pc = 0x194e40u;
    runtime->handleBreak(rdram, ctx);
label_194e44:
    // 0x194e44: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x194e44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_194e48:
    // 0x194e48: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x194e48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_194e4c:
    // 0x194e4c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x194e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_194e50:
    // 0x194e50: 0x40f809  jalr        $v0
label_194e54:
    if (ctx->pc == 0x194E54u) {
        ctx->pc = 0x194E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E50u;
        // 0x194e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194E58u;
        goto label_194e58;
    }
    ctx->pc = 0x194E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194E58u);
        ctx->pc = 0x194E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E50u;
        // 0x194e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194E50u, 0x194E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194E58u;
label_194e58:
    // 0x194e58: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
label_194e5c:
    if (ctx->pc == 0x194E5Cu) {
        ctx->pc = 0x194E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E58u;
        // 0x194e5c: 0x962f0016  lhu         $t7, 0x16($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194E60u;
        goto label_194e60;
    }
    ctx->pc = 0x194E58u;
    {
        const bool branch_taken_0x194e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x194e58) {
            ctx->pc = 0x194E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194E58u;
            // 0x194e5c: 0x962f0016  lhu         $t7, 0x16($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194F40u;
            goto label_194f40;
        }
    }
    ctx->pc = 0x194E60u;
label_194e60:
    // 0x194e60: 0x96320018  lhu         $s2, 0x18($s1)
    ctx->pc = 0x194e60u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
label_194e64:
    // 0x194e64: 0x968f0026  lhu         $t7, 0x26($s4)
    ctx->pc = 0x194e64u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
label_194e68:
    // 0x194e68: 0x55e0000f  bnel        $t7, $zero, . + 4 + (0xF << 2)
label_194e6c:
    if (ctx->pc == 0x194E6Cu) {
        ctx->pc = 0x194E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E68u;
        // 0x194e6c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194E70u;
        goto label_194e70;
    }
    ctx->pc = 0x194E68u;
    {
        const bool branch_taken_0x194e68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x194e68) {
            ctx->pc = 0x194E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194E68u;
            // 0x194e6c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194EA8u;
            goto label_194ea8;
        }
    }
    ctx->pc = 0x194E70u;
label_194e70:
    // 0x194e70: 0x12783c  dsll32      $t7, $s2, 0
    ctx->pc = 0x194e70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) << (32 + 0));
label_194e74:
    // 0x194e74: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x194e74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
label_194e78:
    // 0x194e78: 0xfecf0000  sd          $t7, 0x0($s6)
    ctx->pc = 0x194e78u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 15));
label_194e7c:
    // 0x194e7c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x194e7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_194e80:
    // 0x194e80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x194e80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_194e84:
    // 0x194e84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x194e84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_194e88:
    // 0x194e88: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x194e88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_194e8c:
    // 0x194e8c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x194e8cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_194e90:
    // 0x194e90: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x194e90u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_194e94:
    // 0x194e94: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x194e94u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_194e98:
    // 0x194e98: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x194e98u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_194e9c:
    // 0x194e9c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x194e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_194ea0:
    // 0x194ea0: 0x3e00008  jr          $ra
label_194ea4:
    if (ctx->pc == 0x194EA4u) {
        ctx->pc = 0x194EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EA0u;
        // 0x194ea4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194EA8u;
        goto label_194ea8;
    }
    ctx->pc = 0x194EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EA0u;
        // 0x194ea4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194EA8u;
label_194ea8:
    // 0x194ea8: 0xc06530a  jal         func_194C28
label_194eac:
    if (ctx->pc == 0x194EACu) {
        ctx->pc = 0x194EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EA8u;
        // 0x194eac: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194EB0u;
        goto label_194eb0;
    }
    ctx->pc = 0x194EA8u;
    SET_GPR_U32(ctx, 31, 0x194EB0u);
    ctx->pc = 0x194EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194EA8u;
    // 0x194eac: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194C28u, 0x194EA8u, 0x194EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194EB0u;
label_194eb0:
    // 0x194eb0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_194eb4:
    if (ctx->pc == 0x194EB4u) {
        ctx->pc = 0x194EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EB0u;
        // 0x194eb4: 0x12783c  dsll32      $t7, $s2, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) << (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194EB8u;
        goto label_194eb8;
    }
    ctx->pc = 0x194EB0u;
    {
        const bool branch_taken_0x194eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EB0u;
        // 0x194eb4: 0x12783c  dsll32      $t7, $s2, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194eb0) {
            ctx->pc = 0x194EF0u;
            goto label_194ef0;
        }
    }
    ctx->pc = 0x194EB8u;
label_194eb8:
    // 0x194eb8: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x194eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_194ebc:
    // 0x194ebc: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x194ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_194ec0:
    // 0x194ec0: 0x40f809  jalr        $v0
label_194ec4:
    if (ctx->pc == 0x194EC4u) {
        ctx->pc = 0x194EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EC0u;
        // 0x194ec4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194EC8u;
        goto label_194ec8;
    }
    ctx->pc = 0x194EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194EC8u);
        ctx->pc = 0x194EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EC0u;
        // 0x194ec4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194EC0u, 0x194EC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194EC8u;
label_194ec8:
    // 0x194ec8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_194ecc:
    if (ctx->pc == 0x194ECCu) {
        ctx->pc = 0x194ED0u;
        goto label_194ed0;
    }
    ctx->pc = 0x194EC8u;
    {
        const bool branch_taken_0x194ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x194ec8) {
            ctx->pc = 0x194F00u;
            goto label_194f00;
        }
    }
    ctx->pc = 0x194ED0u;
label_194ed0:
    // 0x194ed0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x194ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_194ed4:
    // 0x194ed4: 0xc06541a  jal         func_195068
label_194ed8:
    if (ctx->pc == 0x194ED8u) {
        ctx->pc = 0x194ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194ED4u;
        // 0x194ed8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194EDCu;
        goto label_194edc;
    }
    ctx->pc = 0x194ED4u;
    SET_GPR_U32(ctx, 31, 0x194EDCu);
    ctx->pc = 0x194ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194ED4u;
    // 0x194ed8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195068u, 0x194ED4u, 0x194EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194EDCu;
label_194edc:
    // 0x194edc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x194edcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194ee0:
    // 0x194ee0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x194ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_194ee4:
    // 0x194ee4: 0xc06530a  jal         func_194C28
label_194ee8:
    if (ctx->pc == 0x194EE8u) {
        ctx->pc = 0x194EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EE4u;
        // 0x194ee8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194EECu;
        goto label_194eec;
    }
    ctx->pc = 0x194EE4u;
    SET_GPR_U32(ctx, 31, 0x194EECu);
    ctx->pc = 0x194EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194EE4u;
    // 0x194ee8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194C28u, 0x194EE4u, 0x194EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194EECu;
label_194eec:
    // 0x194eec: 0x12783c  dsll32      $t7, $s2, 0
    ctx->pc = 0x194eecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) << (32 + 0));
label_194ef0:
    // 0x194ef0: 0x2717c  dsll32      $t6, $v0, 5
    ctx->pc = 0x194ef0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) << (32 + 5));
label_194ef4:
    // 0x194ef4: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x194ef4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
label_194ef8:
    // 0x194ef8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_194efc:
    if (ctx->pc == 0x194EFCu) {
        ctx->pc = 0x194EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EF8u;
        // 0x194efc: 0x1ee7825  or          $t7, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F00u;
        goto label_194f00;
    }
    ctx->pc = 0x194EF8u;
    {
        const bool branch_taken_0x194ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EF8u;
        // 0x194efc: 0x1ee7825  or          $t7, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ef8) {
            ctx->pc = 0x194E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194e78;
        }
    }
    ctx->pc = 0x194F00u;
label_194f00:
    // 0x194f00: 0xc0653f2  jal         func_194FC8
label_194f04:
    if (ctx->pc == 0x194F04u) {
        ctx->pc = 0x194F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F00u;
        // 0x194f04: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F08u;
        goto label_194f08;
    }
    ctx->pc = 0x194F00u;
    SET_GPR_U32(ctx, 31, 0x194F08u);
    ctx->pc = 0x194F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F00u;
    // 0x194f04: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194FC8u, 0x194F00u, 0x194F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F08u;
label_194f08:
    // 0x194f08: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x194f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_194f0c:
    // 0x194f0c: 0xc06541a  jal         func_195068
label_194f10:
    if (ctx->pc == 0x194F10u) {
        ctx->pc = 0x194F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F0Cu;
        // 0x194f10: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F14u;
        goto label_194f14;
    }
    ctx->pc = 0x194F0Cu;
    SET_GPR_U32(ctx, 31, 0x194F14u);
    ctx->pc = 0x194F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F0Cu;
    // 0x194f10: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195068u, 0x194F0Cu, 0x194F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F14u;
label_194f14:
    // 0x194f14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x194f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_194f18:
    // 0x194f18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x194f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_194f1c:
    // 0x194f1c: 0xc0652a2  jal         func_194A88
label_194f20:
    if (ctx->pc == 0x194F20u) {
        ctx->pc = 0x194F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F1Cu;
        // 0x194f20: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F24u;
        goto label_194f24;
    }
    ctx->pc = 0x194F1Cu;
    SET_GPR_U32(ctx, 31, 0x194F24u);
    ctx->pc = 0x194F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F1Cu;
    // 0x194f20: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194A88u, 0x194F1Cu, 0x194F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F24u;
label_194f24:
    // 0x194f24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x194f24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194f28:
    // 0x194f28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x194f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_194f2c:
    // 0x194f2c: 0xc092b4a  jal         func_24AD28
label_194f30:
    if (ctx->pc == 0x194F30u) {
        ctx->pc = 0x194F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F2Cu;
        // 0x194f30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F34u;
        goto label_194f34;
    }
    ctx->pc = 0x194F2Cu;
    SET_GPR_U32(ctx, 31, 0x194F34u);
    ctx->pc = 0x194F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F2Cu;
    // 0x194f30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24AD28u, 0x194F2Cu, 0x194F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F34u;
label_194f34:
    // 0x194f34: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_194f38:
    if (ctx->pc == 0x194F38u) {
        ctx->pc = 0x194F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F34u;
        // 0x194f38: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F3Cu;
        goto label_194f3c;
    }
    ctx->pc = 0x194F34u;
    {
        const bool branch_taken_0x194f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F34u;
        // 0x194f38: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194f34) {
            ctx->pc = 0x194EE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194ee4;
        }
    }
    ctx->pc = 0x194F3Cu;
label_194f3c:
    // 0x194f3c: 0x0  nop
    ctx->pc = 0x194f3cu;
    // NOP
label_194f40:
    // 0x194f40: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
label_194f44:
    if (ctx->pc == 0x194F44u) {
        ctx->pc = 0x194F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F40u;
        // 0x194f44: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F48u;
        goto label_194f48;
    }
    ctx->pc = 0x194F40u;
    {
        const bool branch_taken_0x194f40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x194f40) {
            ctx->pc = 0x194F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194F40u;
            // 0x194f44: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194F50u;
            goto label_194f50;
        }
    }
    ctx->pc = 0x194F48u;
label_194f48:
    // 0x194f48: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
label_194f4c:
    if (ctx->pc == 0x194F4Cu) {
        ctx->pc = 0x194F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F48u;
        // 0x194f4c: 0xfec00000  sd          $zero, 0x0($s6) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F50u;
        goto label_194f50;
    }
    ctx->pc = 0x194F48u;
    {
        const bool branch_taken_0x194f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F48u;
        // 0x194f4c: 0xfec00000  sd          $zero, 0x0($s6) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194f48) {
            ctx->pc = 0x194E7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194e7c;
        }
    }
    ctx->pc = 0x194F50u;
label_194f50:
    // 0x194f50: 0xc0652a2  jal         func_194A88
label_194f54:
    if (ctx->pc == 0x194F54u) {
        ctx->pc = 0x194F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F50u;
        // 0x194f54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F58u;
        goto label_194f58;
    }
    ctx->pc = 0x194F50u;
    SET_GPR_U32(ctx, 31, 0x194F58u);
    ctx->pc = 0x194F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F50u;
    // 0x194f54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194A88u, 0x194F50u, 0x194F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F58u;
label_194f58:
    // 0x194f58: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
label_194f5c:
    if (ctx->pc == 0x194F5Cu) {
        ctx->pc = 0x194F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F58u;
        // 0x194f5c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F60u;
        goto label_194f60;
    }
    ctx->pc = 0x194F58u;
    {
        const bool branch_taken_0x194f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F58u;
        // 0x194f5c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194f58) {
            ctx->pc = 0x194E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194e64;
        }
    }
    ctx->pc = 0x194F60u;
label_194f60:
    // 0x194f60: 0x962e0016  lhu         $t6, 0x16($s1)
    ctx->pc = 0x194f60u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
label_194f64:
    // 0x194f64: 0x96af0410  lhu         $t7, 0x410($s5)
    ctx->pc = 0x194f64u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 1040)));
label_194f68:
    // 0x194f68: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x194f68u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_194f6c:
    // 0x194f6c: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_194f70:
    if (ctx->pc == 0x194F70u) {
        ctx->pc = 0x194F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F6Cu;
        // 0x194f70: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F74u;
        goto label_194f74;
    }
    ctx->pc = 0x194F6Cu;
    {
        const bool branch_taken_0x194f6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x194F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F6Cu;
        // 0x194f70: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194f6c) {
            ctx->pc = 0x194FA4u;
            goto label_194fa4;
        }
    }
    ctx->pc = 0x194F74u;
label_194f74:
    // 0x194f74: 0xc0654ac  jal         func_1952B0
label_194f78:
    if (ctx->pc == 0x194F78u) {
        ctx->pc = 0x194F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F74u;
        // 0x194f78: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F7Cu;
        goto label_194f7c;
    }
    ctx->pc = 0x194F74u;
    SET_GPR_U32(ctx, 31, 0x194F7Cu);
    ctx->pc = 0x194F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F74u;
    // 0x194f78: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1952B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1952B0u, 0x194F74u, 0x194F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F7Cu;
label_194f7c:
    // 0x194f7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x194f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_194f80:
    // 0x194f80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x194f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_194f84:
    // 0x194f84: 0xc0652a2  jal         func_194A88
label_194f88:
    if (ctx->pc == 0x194F88u) {
        ctx->pc = 0x194F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F84u;
        // 0x194f88: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F8Cu;
        goto label_194f8c;
    }
    ctx->pc = 0x194F84u;
    SET_GPR_U32(ctx, 31, 0x194F8Cu);
    ctx->pc = 0x194F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F84u;
    // 0x194f88: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194A88u, 0x194F84u, 0x194F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F8Cu;
label_194f8c:
    // 0x194f8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x194f8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194f90:
    // 0x194f90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x194f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_194f94:
    // 0x194f94: 0xc092b4a  jal         func_24AD28
label_194f98:
    if (ctx->pc == 0x194F98u) {
        ctx->pc = 0x194F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F94u;
        // 0x194f98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F9Cu;
        goto label_194f9c;
    }
    ctx->pc = 0x194F94u;
    SET_GPR_U32(ctx, 31, 0x194F9Cu);
    ctx->pc = 0x194F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F94u;
    // 0x194f98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24AD28u, 0x194F94u, 0x194F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F9Cu;
label_194f9c:
    // 0x194f9c: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_194fa0:
    if (ctx->pc == 0x194FA0u) {
        ctx->pc = 0x194FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F9Cu;
        // 0x194fa0: 0x968f0026  lhu         $t7, 0x26($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194FA4u;
        goto label_194fa4;
    }
    ctx->pc = 0x194F9Cu;
    {
        const bool branch_taken_0x194f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F9Cu;
        // 0x194fa0: 0x968f0026  lhu         $t7, 0x26($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194f9c) {
            ctx->pc = 0x194E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194e68;
        }
    }
    ctx->pc = 0x194FA4u;
label_194fa4:
    // 0x194fa4: 0xc06541a  jal         func_195068
label_194fa8:
    if (ctx->pc == 0x194FA8u) {
        ctx->pc = 0x194FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194FA4u;
        // 0x194fa8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194FACu;
        goto label_194fac;
    }
    ctx->pc = 0x194FA4u;
    SET_GPR_U32(ctx, 31, 0x194FACu);
    ctx->pc = 0x194FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194FA4u;
    // 0x194fa8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195068u, 0x194FA4u, 0x194FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194FACu;
label_194fac:
    // 0x194fac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x194facu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194fb0:
    // 0x194fb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x194fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_194fb4:
    // 0x194fb4: 0xc0652a2  jal         func_194A88
label_194fb8:
    if (ctx->pc == 0x194FB8u) {
        ctx->pc = 0x194FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194FB4u;
        // 0x194fb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194FBCu;
        goto label_194fbc;
    }
    ctx->pc = 0x194FB4u;
    SET_GPR_U32(ctx, 31, 0x194FBCu);
    ctx->pc = 0x194FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194FB4u;
    // 0x194fb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194A88u, 0x194FB4u, 0x194FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194FBCu;
label_194fbc:
    // 0x194fbc: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
label_194fc0:
    if (ctx->pc == 0x194FC0u) {
        ctx->pc = 0x194FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194FBCu;
        // 0x194fc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194FC4u;
        goto label_194fc4;
    }
    ctx->pc = 0x194FBCu;
    {
        const bool branch_taken_0x194fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194FBCu;
        // 0x194fc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194fbc) {
            ctx->pc = 0x194E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194e64;
        }
    }
    ctx->pc = 0x194FC4u;
label_194fc4:
    // 0x194fc4: 0x0  nop
    ctx->pc = 0x194fc4u;
    // NOP
    ctx->pc = 0x194fc8u;
}
