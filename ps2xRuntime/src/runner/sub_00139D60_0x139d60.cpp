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

// Function: sub_00139D60
// Address: 0x139d60 - 0x139f48
void sub_00139D60_0x139d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139D60_0x139d60");
#endif

    switch (ctx->pc) {
        case 0x139d60u: goto label_139d60;
        case 0x139d64u: goto label_139d64;
        case 0x139d68u: goto label_139d68;
        case 0x139d6cu: goto label_139d6c;
        case 0x139d70u: goto label_139d70;
        case 0x139d74u: goto label_139d74;
        case 0x139d78u: goto label_139d78;
        case 0x139d7cu: goto label_139d7c;
        case 0x139d80u: goto label_139d80;
        case 0x139d84u: goto label_139d84;
        case 0x139d88u: goto label_139d88;
        case 0x139d8cu: goto label_139d8c;
        case 0x139d90u: goto label_139d90;
        case 0x139d94u: goto label_139d94;
        case 0x139d98u: goto label_139d98;
        case 0x139d9cu: goto label_139d9c;
        case 0x139da0u: goto label_139da0;
        case 0x139da4u: goto label_139da4;
        case 0x139da8u: goto label_139da8;
        case 0x139dacu: goto label_139dac;
        case 0x139db0u: goto label_139db0;
        case 0x139db4u: goto label_139db4;
        case 0x139db8u: goto label_139db8;
        case 0x139dbcu: goto label_139dbc;
        case 0x139dc0u: goto label_139dc0;
        case 0x139dc4u: goto label_139dc4;
        case 0x139dc8u: goto label_139dc8;
        case 0x139dccu: goto label_139dcc;
        case 0x139dd0u: goto label_139dd0;
        case 0x139dd4u: goto label_139dd4;
        case 0x139dd8u: goto label_139dd8;
        case 0x139ddcu: goto label_139ddc;
        case 0x139de0u: goto label_139de0;
        case 0x139de4u: goto label_139de4;
        case 0x139de8u: goto label_139de8;
        case 0x139decu: goto label_139dec;
        case 0x139df0u: goto label_139df0;
        case 0x139df4u: goto label_139df4;
        case 0x139df8u: goto label_139df8;
        case 0x139dfcu: goto label_139dfc;
        case 0x139e00u: goto label_139e00;
        case 0x139e04u: goto label_139e04;
        case 0x139e08u: goto label_139e08;
        case 0x139e0cu: goto label_139e0c;
        case 0x139e10u: goto label_139e10;
        case 0x139e14u: goto label_139e14;
        case 0x139e18u: goto label_139e18;
        case 0x139e1cu: goto label_139e1c;
        case 0x139e20u: goto label_139e20;
        case 0x139e24u: goto label_139e24;
        case 0x139e28u: goto label_139e28;
        case 0x139e2cu: goto label_139e2c;
        case 0x139e30u: goto label_139e30;
        case 0x139e34u: goto label_139e34;
        case 0x139e38u: goto label_139e38;
        case 0x139e3cu: goto label_139e3c;
        case 0x139e40u: goto label_139e40;
        case 0x139e44u: goto label_139e44;
        case 0x139e48u: goto label_139e48;
        case 0x139e4cu: goto label_139e4c;
        case 0x139e50u: goto label_139e50;
        case 0x139e54u: goto label_139e54;
        case 0x139e58u: goto label_139e58;
        case 0x139e5cu: goto label_139e5c;
        case 0x139e60u: goto label_139e60;
        case 0x139e64u: goto label_139e64;
        case 0x139e68u: goto label_139e68;
        case 0x139e6cu: goto label_139e6c;
        case 0x139e70u: goto label_139e70;
        case 0x139e74u: goto label_139e74;
        case 0x139e78u: goto label_139e78;
        case 0x139e7cu: goto label_139e7c;
        case 0x139e80u: goto label_139e80;
        case 0x139e84u: goto label_139e84;
        case 0x139e88u: goto label_139e88;
        case 0x139e8cu: goto label_139e8c;
        case 0x139e90u: goto label_139e90;
        case 0x139e94u: goto label_139e94;
        case 0x139e98u: goto label_139e98;
        case 0x139e9cu: goto label_139e9c;
        case 0x139ea0u: goto label_139ea0;
        case 0x139ea4u: goto label_139ea4;
        case 0x139ea8u: goto label_139ea8;
        case 0x139eacu: goto label_139eac;
        case 0x139eb0u: goto label_139eb0;
        case 0x139eb4u: goto label_139eb4;
        case 0x139eb8u: goto label_139eb8;
        case 0x139ebcu: goto label_139ebc;
        case 0x139ec0u: goto label_139ec0;
        case 0x139ec4u: goto label_139ec4;
        case 0x139ec8u: goto label_139ec8;
        case 0x139eccu: goto label_139ecc;
        case 0x139ed0u: goto label_139ed0;
        case 0x139ed4u: goto label_139ed4;
        case 0x139ed8u: goto label_139ed8;
        case 0x139edcu: goto label_139edc;
        case 0x139ee0u: goto label_139ee0;
        case 0x139ee4u: goto label_139ee4;
        case 0x139ee8u: goto label_139ee8;
        case 0x139eecu: goto label_139eec;
        case 0x139ef0u: goto label_139ef0;
        case 0x139ef4u: goto label_139ef4;
        case 0x139ef8u: goto label_139ef8;
        case 0x139efcu: goto label_139efc;
        case 0x139f00u: goto label_139f00;
        case 0x139f04u: goto label_139f04;
        case 0x139f08u: goto label_139f08;
        case 0x139f0cu: goto label_139f0c;
        case 0x139f10u: goto label_139f10;
        case 0x139f14u: goto label_139f14;
        case 0x139f18u: goto label_139f18;
        case 0x139f1cu: goto label_139f1c;
        case 0x139f20u: goto label_139f20;
        case 0x139f24u: goto label_139f24;
        case 0x139f28u: goto label_139f28;
        case 0x139f2cu: goto label_139f2c;
        case 0x139f30u: goto label_139f30;
        case 0x139f34u: goto label_139f34;
        case 0x139f38u: goto label_139f38;
        case 0x139f3cu: goto label_139f3c;
        case 0x139f40u: goto label_139f40;
        case 0x139f44u: goto label_139f44;
        default: break;
    }

    ctx->pc = 0x139d60u;

label_139d60:
    // 0x139d60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x139d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_139d64:
    // 0x139d64: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x139d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_139d68:
    // 0x139d68: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x139d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_139d6c:
    // 0x139d6c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x139d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_139d70:
    // 0x139d70: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x139d70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_139d74:
    // 0x139d74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_139d78:
    // 0x139d78: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x139d78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_139d7c:
    // 0x139d7c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x139d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_139d80:
    // 0x139d80: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x139d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_139d84:
    // 0x139d84: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x139d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_139d88:
    // 0x139d88: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x139d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_139d8c:
    // 0x139d8c: 0x14a0002f  bnez        $a1, . + 4 + (0x2F << 2)
label_139d90:
    if (ctx->pc == 0x139D90u) {
        ctx->pc = 0x139D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D8Cu;
        // 0x139d90: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139D94u;
        goto label_139d94;
    }
    ctx->pc = 0x139D8Cu;
    {
        const bool branch_taken_0x139d8c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x139D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D8Cu;
        // 0x139d90: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139d8c) {
            ctx->pc = 0x139E4Cu;
            goto label_139e4c;
        }
    }
    ctx->pc = 0x139D94u;
label_139d94:
    // 0x139d94: 0xc04e2e0  jal         func_138B80
label_139d98:
    if (ctx->pc == 0x139D98u) {
        ctx->pc = 0x139D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D94u;
        // 0x139d98: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139D9Cu;
        goto label_139d9c;
    }
    ctx->pc = 0x139D94u;
    SET_GPR_U32(ctx, 31, 0x139D9Cu);
    ctx->pc = 0x139D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139D94u;
    // 0x139d98: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x139D94u, 0x139D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139D9Cu;
label_139d9c:
    // 0x139d9c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x139d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_139da0:
    // 0x139da0: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x139da0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_139da4:
    // 0x139da4: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x139da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_139da8:
    // 0x139da8: 0x40f809  jalr        $v0
label_139dac:
    if (ctx->pc == 0x139DACu) {
        ctx->pc = 0x139DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139DA8u;
        // 0x139dac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139DB0u;
        goto label_139db0;
    }
    ctx->pc = 0x139DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139DB0u);
        ctx->pc = 0x139DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139DA8u;
        // 0x139dac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139DA8u, 0x139DB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139DB0u;
label_139db0:
    // 0x139db0: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x139db0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_139db4:
    // 0x139db4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x139db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_139db8:
    // 0x139db8: 0xc04e254  jal         func_138950
label_139dbc:
    if (ctx->pc == 0x139DBCu) {
        ctx->pc = 0x139DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139DB8u;
        // 0x139dbc: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139DC0u;
        goto label_139dc0;
    }
    ctx->pc = 0x139DB8u;
    SET_GPR_U32(ctx, 31, 0x139DC0u);
    ctx->pc = 0x139DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139DB8u;
    // 0x139dbc: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139DB8u, 0x139DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139DC0u;
label_139dc0:
    // 0x139dc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139dc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139dc4:
    // 0x139dc4: 0xc04e37c  jal         func_138DF0
label_139dc8:
    if (ctx->pc == 0x139DC8u) {
        ctx->pc = 0x139DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139DC4u;
        // 0x139dc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139DCCu;
        goto label_139dcc;
    }
    ctx->pc = 0x139DC4u;
    SET_GPR_U32(ctx, 31, 0x139DCCu);
    ctx->pc = 0x139DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139DC4u;
    // 0x139dc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x139DC4u, 0x139DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139DCCu;
label_139dcc:
    // 0x139dcc: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x139dccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_139dd0:
    // 0x139dd0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x139dd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139dd4:
    // 0x139dd4: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x139dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_139dd8:
    // 0x139dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_139ddc:
    // 0x139ddc: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x139ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_139de0:
    // 0x139de0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x139de0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_139de4:
    // 0x139de4: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x139de4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_139de8:
    // 0x139de8: 0x1e0f809  jalr        $t7
label_139dec:
    if (ctx->pc == 0x139DECu) {
        ctx->pc = 0x139DF0u;
        goto label_139df0;
    }
    ctx->pc = 0x139DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x139DF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139DE8u, 0x139DF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139DF0u;
label_139df0:
    // 0x139df0: 0xc04e254  jal         func_138950
label_139df4:
    if (ctx->pc == 0x139DF4u) {
        ctx->pc = 0x139DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139DF0u;
        // 0x139df4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139DF8u;
        goto label_139df8;
    }
    ctx->pc = 0x139DF0u;
    SET_GPR_U32(ctx, 31, 0x139DF8u);
    ctx->pc = 0x139DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139DF0u;
    // 0x139df4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139DF0u, 0x139DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139DF8u;
label_139df8:
    // 0x139df8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139dfc:
    // 0x139dfc: 0xc04e37c  jal         func_138DF0
label_139e00:
    if (ctx->pc == 0x139E00u) {
        ctx->pc = 0x139E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139DFCu;
        // 0x139e00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E04u;
        goto label_139e04;
    }
    ctx->pc = 0x139DFCu;
    SET_GPR_U32(ctx, 31, 0x139E04u);
    ctx->pc = 0x139E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139DFCu;
    // 0x139e00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x139DFCu, 0x139E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139E04u;
label_139e04:
    // 0x139e04: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x139e04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_139e08:
    // 0x139e08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x139e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139e0c:
    // 0x139e0c: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x139e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_139e10:
    // 0x139e10: 0x40f809  jalr        $v0
label_139e14:
    if (ctx->pc == 0x139E14u) {
        ctx->pc = 0x139E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E10u;
        // 0x139e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E18u;
        goto label_139e18;
    }
    ctx->pc = 0x139E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139E18u);
        ctx->pc = 0x139E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E10u;
        // 0x139e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139E10u, 0x139E18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139E18u;
label_139e18:
    // 0x139e18: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x139e18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_139e1c:
    // 0x139e1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139e1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_139e20:
    // 0x139e20: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x139e20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_139e24:
    // 0x139e24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x139e24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_139e28:
    // 0x139e28: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x139e28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_139e2c:
    // 0x139e2c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x139e2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_139e30:
    // 0x139e30: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x139e30u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_139e34:
    // 0x139e34: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x139e34u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_139e38:
    // 0x139e38: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x139e38u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_139e3c:
    // 0x139e3c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x139e3cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_139e40:
    // 0x139e40: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x139e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_139e44:
    // 0x139e44: 0x3e00008  jr          $ra
label_139e48:
    if (ctx->pc == 0x139E48u) {
        ctx->pc = 0x139E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E44u;
        // 0x139e48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E4Cu;
        goto label_139e4c;
    }
    ctx->pc = 0x139E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E44u;
        // 0x139e48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139E4Cu;
label_139e4c:
    // 0x139e4c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x139e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_139e50:
    // 0x139e50: 0x14afffe7  bne         $a1, $t7, . + 4 + (-0x19 << 2)
label_139e54:
    if (ctx->pc == 0x139E54u) {
        ctx->pc = 0x139E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E50u;
        // 0x139e54: 0x24910010  addiu       $s1, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E58u;
        goto label_139e58;
    }
    ctx->pc = 0x139E50u;
    {
        const bool branch_taken_0x139e50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x139E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E50u;
        // 0x139e54: 0x24910010  addiu       $s1, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e50) {
            ctx->pc = 0x139DF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139df0;
        }
    }
    ctx->pc = 0x139E58u;
label_139e58:
    // 0x139e58: 0xc04dd68  jal         func_1375A0
label_139e5c:
    if (ctx->pc == 0x139E5Cu) {
        ctx->pc = 0x139E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E58u;
        // 0x139e5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E60u;
        goto label_139e60;
    }
    ctx->pc = 0x139E58u;
    SET_GPR_U32(ctx, 31, 0x139E60u);
    ctx->pc = 0x139E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139E58u;
    // 0x139e5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x139E58u, 0x139E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139E60u;
label_139e60:
    // 0x139e60: 0xc04db8e  jal         func_136E38
label_139e64:
    if (ctx->pc == 0x139E64u) {
        ctx->pc = 0x139E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E60u;
        // 0x139e64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E68u;
        goto label_139e68;
    }
    ctx->pc = 0x139E60u;
    SET_GPR_U32(ctx, 31, 0x139E68u);
    ctx->pc = 0x139E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139E60u;
    // 0x139e64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E38u, 0x139E60u, 0x139E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139E68u;
label_139e68:
    // 0x139e68: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x139e68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_139e6c:
    // 0x139e6c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x139e6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139e70:
    // 0x139e70: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x139e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_139e74:
    // 0x139e74: 0x40f809  jalr        $v0
label_139e78:
    if (ctx->pc == 0x139E78u) {
        ctx->pc = 0x139E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E74u;
        // 0x139e78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E7Cu;
        goto label_139e7c;
    }
    ctx->pc = 0x139E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139E7Cu);
        ctx->pc = 0x139E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E74u;
        // 0x139e78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139E74u, 0x139E7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139E7Cu;
label_139e7c:
    // 0x139e7c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_139e80:
    if (ctx->pc == 0x139E80u) {
        ctx->pc = 0x139E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E7Cu;
        // 0x139e80: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E84u;
        goto label_139e84;
    }
    ctx->pc = 0x139E7Cu;
    {
        const bool branch_taken_0x139e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x139e7c) {
            ctx->pc = 0x139E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139E7Cu;
            // 0x139e80: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139EA8u;
            goto label_139ea8;
        }
    }
    ctx->pc = 0x139E84u;
label_139e84:
    // 0x139e84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x139e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_139e88:
    // 0x139e88: 0xc04e6b0  jal         func_139AC0
label_139e8c:
    if (ctx->pc == 0x139E8Cu) {
        ctx->pc = 0x139E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E88u;
        // 0x139e8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E90u;
        goto label_139e90;
    }
    ctx->pc = 0x139E88u;
    SET_GPR_U32(ctx, 31, 0x139E90u);
    ctx->pc = 0x139E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139E88u;
    // 0x139e8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139AC0u, 0x139E88u, 0x139E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139E90u;
label_139e90:
    // 0x139e90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139e94:
    // 0x139e94: 0xc04dd68  jal         func_1375A0
label_139e98:
    if (ctx->pc == 0x139E98u) {
        ctx->pc = 0x139E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E94u;
        // 0x139e98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E9Cu;
        goto label_139e9c;
    }
    ctx->pc = 0x139E94u;
    SET_GPR_U32(ctx, 31, 0x139E9Cu);
    ctx->pc = 0x139E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139E94u;
    // 0x139e98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x139E94u, 0x139E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139E9Cu;
label_139e9c:
    // 0x139e9c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x139e9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_139ea0:
    // 0x139ea0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x139ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_139ea4:
    // 0x139ea4: 0x1f0980b  movn        $s3, $t7, $s0
    ctx->pc = 0x139ea4u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
label_139ea8:
    // 0x139ea8: 0xc04e254  jal         func_138950
label_139eac:
    if (ctx->pc == 0x139EACu) {
        ctx->pc = 0x139EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139EA8u;
        // 0x139eac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139EB0u;
        goto label_139eb0;
    }
    ctx->pc = 0x139EA8u;
    SET_GPR_U32(ctx, 31, 0x139EB0u);
    ctx->pc = 0x139EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139EA8u;
    // 0x139eac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139EA8u, 0x139EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139EB0u;
label_139eb0:
    // 0x139eb0: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x139eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_139eb4:
    // 0x139eb4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x139eb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_139eb8:
    // 0x139eb8: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x139eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_139ebc:
    // 0x139ebc: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x139ebcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_139ec0:
    // 0x139ec0: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x139ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_139ec4:
    // 0x139ec4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x139ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139ec8:
    // 0x139ec8: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x139ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_139ecc:
    // 0x139ecc: 0x1e0f809  jalr        $t7
label_139ed0:
    if (ctx->pc == 0x139ED0u) {
        ctx->pc = 0x139ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139ECCu;
        // 0x139ed0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139ED4u;
        goto label_139ed4;
    }
    ctx->pc = 0x139ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x139ED4u);
        ctx->pc = 0x139ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139ECCu;
        // 0x139ed0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139ECCu, 0x139ED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139ED4u;
label_139ed4:
    // 0x139ed4: 0xc04e254  jal         func_138950
label_139ed8:
    if (ctx->pc == 0x139ED8u) {
        ctx->pc = 0x139ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139ED4u;
        // 0x139ed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139EDCu;
        goto label_139edc;
    }
    ctx->pc = 0x139ED4u;
    SET_GPR_U32(ctx, 31, 0x139EDCu);
    ctx->pc = 0x139ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139ED4u;
    // 0x139ed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139ED4u, 0x139EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139EDCu;
label_139edc:
    // 0x139edc: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x139edcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_139ee0:
    // 0x139ee0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x139ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139ee4:
    // 0x139ee4: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x139ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_139ee8:
    // 0x139ee8: 0x40f809  jalr        $v0
label_139eec:
    if (ctx->pc == 0x139EECu) {
        ctx->pc = 0x139EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139EE8u;
        // 0x139eec: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139EF0u;
        goto label_139ef0;
    }
    ctx->pc = 0x139EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139EF0u);
        ctx->pc = 0x139EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139EE8u;
        // 0x139eec: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139EE8u, 0x139EF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139EF0u;
label_139ef0:
    // 0x139ef0: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x139ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_139ef4:
    // 0x139ef4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x139ef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139ef8:
    // 0x139ef8: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x139ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_139efc:
    // 0x139efc: 0x40f809  jalr        $v0
label_139f00:
    if (ctx->pc == 0x139F00u) {
        ctx->pc = 0x139F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139EFCu;
        // 0x139f00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139F04u;
        goto label_139f04;
    }
    ctx->pc = 0x139EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139F04u);
        ctx->pc = 0x139F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139EFCu;
        // 0x139f00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139EFCu, 0x139F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139F04u;
label_139f04:
    // 0x139f04: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x139f04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_139f08:
    // 0x139f08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x139f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_139f0c:
    // 0x139f0c: 0xc04e254  jal         func_138950
label_139f10:
    if (ctx->pc == 0x139F10u) {
        ctx->pc = 0x139F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F0Cu;
        // 0x139f10: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139F14u;
        goto label_139f14;
    }
    ctx->pc = 0x139F0Cu;
    SET_GPR_U32(ctx, 31, 0x139F14u);
    ctx->pc = 0x139F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139F0Cu;
    // 0x139f10: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139F0Cu, 0x139F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139F14u;
label_139f14:
    // 0x139f14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139f18:
    // 0x139f18: 0xc04e392  jal         func_138E48
label_139f1c:
    if (ctx->pc == 0x139F1Cu) {
        ctx->pc = 0x139F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F18u;
        // 0x139f1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139F20u;
        goto label_139f20;
    }
    ctx->pc = 0x139F18u;
    SET_GPR_U32(ctx, 31, 0x139F20u);
    ctx->pc = 0x139F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139F18u;
    // 0x139f1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138E48u, 0x139F18u, 0x139F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139F20u;
label_139f20:
    // 0x139f20: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x139f20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_139f24:
    // 0x139f24: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x139f24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139f28:
    // 0x139f28: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x139f28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_139f2c:
    // 0x139f2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_139f30:
    // 0x139f30: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x139f30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_139f34:
    // 0x139f34: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x139f34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_139f38:
    // 0x139f38: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x139f38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_139f3c:
    // 0x139f3c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
label_139f40:
    if (ctx->pc == 0x139F40u) {
        ctx->pc = 0x139F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F3Cu;
        // 0x139f40: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139F44u;
        goto label_139f44;
    }
    ctx->pc = 0x139F3Cu;
    {
        const bool branch_taken_0x139f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F3Cu;
        // 0x139f40: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139f3c) {
            ctx->pc = 0x139DE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139de8;
        }
    }
    ctx->pc = 0x139F44u;
label_139f44:
    // 0x139f44: 0x0  nop
    ctx->pc = 0x139f44u;
    // NOP
    ctx->pc = 0x139f48u;
}
