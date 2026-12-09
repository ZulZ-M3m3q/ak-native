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

// Function: sub_00229D78
// Address: 0x229d78 - 0x229ef8
void sub_00229D78_0x229d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229D78_0x229d78");
#endif

    switch (ctx->pc) {
        case 0x229d78u: goto label_229d78;
        case 0x229d7cu: goto label_229d7c;
        case 0x229d80u: goto label_229d80;
        case 0x229d84u: goto label_229d84;
        case 0x229d88u: goto label_229d88;
        case 0x229d8cu: goto label_229d8c;
        case 0x229d90u: goto label_229d90;
        case 0x229d94u: goto label_229d94;
        case 0x229d98u: goto label_229d98;
        case 0x229d9cu: goto label_229d9c;
        case 0x229da0u: goto label_229da0;
        case 0x229da4u: goto label_229da4;
        case 0x229da8u: goto label_229da8;
        case 0x229dacu: goto label_229dac;
        case 0x229db0u: goto label_229db0;
        case 0x229db4u: goto label_229db4;
        case 0x229db8u: goto label_229db8;
        case 0x229dbcu: goto label_229dbc;
        case 0x229dc0u: goto label_229dc0;
        case 0x229dc4u: goto label_229dc4;
        case 0x229dc8u: goto label_229dc8;
        case 0x229dccu: goto label_229dcc;
        case 0x229dd0u: goto label_229dd0;
        case 0x229dd4u: goto label_229dd4;
        case 0x229dd8u: goto label_229dd8;
        case 0x229ddcu: goto label_229ddc;
        case 0x229de0u: goto label_229de0;
        case 0x229de4u: goto label_229de4;
        case 0x229de8u: goto label_229de8;
        case 0x229decu: goto label_229dec;
        case 0x229df0u: goto label_229df0;
        case 0x229df4u: goto label_229df4;
        case 0x229df8u: goto label_229df8;
        case 0x229dfcu: goto label_229dfc;
        case 0x229e00u: goto label_229e00;
        case 0x229e04u: goto label_229e04;
        case 0x229e08u: goto label_229e08;
        case 0x229e0cu: goto label_229e0c;
        case 0x229e10u: goto label_229e10;
        case 0x229e14u: goto label_229e14;
        case 0x229e18u: goto label_229e18;
        case 0x229e1cu: goto label_229e1c;
        case 0x229e20u: goto label_229e20;
        case 0x229e24u: goto label_229e24;
        case 0x229e28u: goto label_229e28;
        case 0x229e2cu: goto label_229e2c;
        case 0x229e30u: goto label_229e30;
        case 0x229e34u: goto label_229e34;
        case 0x229e38u: goto label_229e38;
        case 0x229e3cu: goto label_229e3c;
        case 0x229e40u: goto label_229e40;
        case 0x229e44u: goto label_229e44;
        case 0x229e48u: goto label_229e48;
        case 0x229e4cu: goto label_229e4c;
        case 0x229e50u: goto label_229e50;
        case 0x229e54u: goto label_229e54;
        case 0x229e58u: goto label_229e58;
        case 0x229e5cu: goto label_229e5c;
        case 0x229e60u: goto label_229e60;
        case 0x229e64u: goto label_229e64;
        case 0x229e68u: goto label_229e68;
        case 0x229e6cu: goto label_229e6c;
        case 0x229e70u: goto label_229e70;
        case 0x229e74u: goto label_229e74;
        case 0x229e78u: goto label_229e78;
        case 0x229e7cu: goto label_229e7c;
        case 0x229e80u: goto label_229e80;
        case 0x229e84u: goto label_229e84;
        case 0x229e88u: goto label_229e88;
        case 0x229e8cu: goto label_229e8c;
        case 0x229e90u: goto label_229e90;
        case 0x229e94u: goto label_229e94;
        case 0x229e98u: goto label_229e98;
        case 0x229e9cu: goto label_229e9c;
        case 0x229ea0u: goto label_229ea0;
        case 0x229ea4u: goto label_229ea4;
        case 0x229ea8u: goto label_229ea8;
        case 0x229eacu: goto label_229eac;
        case 0x229eb0u: goto label_229eb0;
        case 0x229eb4u: goto label_229eb4;
        case 0x229eb8u: goto label_229eb8;
        case 0x229ebcu: goto label_229ebc;
        case 0x229ec0u: goto label_229ec0;
        case 0x229ec4u: goto label_229ec4;
        case 0x229ec8u: goto label_229ec8;
        case 0x229eccu: goto label_229ecc;
        case 0x229ed0u: goto label_229ed0;
        case 0x229ed4u: goto label_229ed4;
        case 0x229ed8u: goto label_229ed8;
        case 0x229edcu: goto label_229edc;
        case 0x229ee0u: goto label_229ee0;
        case 0x229ee4u: goto label_229ee4;
        case 0x229ee8u: goto label_229ee8;
        case 0x229eecu: goto label_229eec;
        case 0x229ef0u: goto label_229ef0;
        case 0x229ef4u: goto label_229ef4;
        default: break;
    }

    ctx->pc = 0x229d78u;

label_229d78:
    // 0x229d78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x229d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_229d7c:
    // 0x229d7c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x229d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_229d80:
    // 0x229d80: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x229d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_229d84:
    // 0x229d84: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x229d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_229d88:
    // 0x229d88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x229d88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_229d8c:
    // 0x229d8c: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x229d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_229d90:
    // 0x229d90: 0x24920138  addiu       $s2, $a0, 0x138
    ctx->pc = 0x229d90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_229d94:
    // 0x229d94: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x229d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_229d98:
    // 0x229d98: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x229d98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_229d9c:
    // 0x229d9c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x229d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_229da0:
    // 0x229da0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_229da4:
    if (ctx->pc == 0x229DA4u) {
        ctx->pc = 0x229DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229DA0u;
        // 0x229da4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229DA8u;
        goto label_229da8;
    }
    ctx->pc = 0x229DA0u;
    {
        const bool branch_taken_0x229da0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229DA0u;
        // 0x229da4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229da0) {
            ctx->pc = 0x229DB8u;
            goto label_229db8;
        }
    }
    ctx->pc = 0x229DA8u;
label_229da8:
    // 0x229da8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229da8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229dac:
    // 0x229dac: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x229dacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_229db0:
    // 0x229db0: 0x1e0f809  jalr        $t7
label_229db4:
    if (ctx->pc == 0x229DB4u) {
        ctx->pc = 0x229DB8u;
        goto label_229db8;
    }
    ctx->pc = 0x229DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229DB8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229DB0u, 0x229DB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229DB8u;
label_229db8:
    // 0x229db8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x229db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_229dbc:
    // 0x229dbc: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x229dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_229dc0:
    // 0x229dc0: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x229dc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_229dc4:
    // 0x229dc4: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x229dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_229dc8:
    // 0x229dc8: 0xc08eed0  jal         func_23BB40
label_229dcc:
    if (ctx->pc == 0x229DCCu) {
        ctx->pc = 0x229DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229DC8u;
        // 0x229dcc: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229DD0u;
        goto label_229dd0;
    }
    ctx->pc = 0x229DC8u;
    SET_GPR_U32(ctx, 31, 0x229DD0u);
    ctx->pc = 0x229DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229DC8u;
    // 0x229dcc: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x229DC8u, 0x229DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229DD0u;
label_229dd0:
    // 0x229dd0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x229dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229dd4:
    // 0x229dd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x229dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_229dd8:
    // 0x229dd8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x229dd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_229ddc:
    // 0x229ddc: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x229ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_229de0:
    // 0x229de0: 0x1e0f809  jalr        $t7
label_229de4:
    if (ctx->pc == 0x229DE4u) {
        ctx->pc = 0x229DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229DE0u;
        // 0x229de4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229DE8u;
        goto label_229de8;
    }
    ctx->pc = 0x229DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229DE8u);
        ctx->pc = 0x229DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229DE0u;
        // 0x229de4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229DE0u, 0x229DE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229DE8u;
label_229de8:
    // 0x229de8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x229de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_229dec:
    // 0x229dec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x229decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_229df0:
    // 0x229df0: 0xc08d5c4  jal         func_235710
label_229df4:
    if (ctx->pc == 0x229DF4u) {
        ctx->pc = 0x229DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229DF0u;
        // 0x229df4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229DF8u;
        goto label_229df8;
    }
    ctx->pc = 0x229DF0u;
    SET_GPR_U32(ctx, 31, 0x229DF8u);
    ctx->pc = 0x229DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229DF0u;
    // 0x229df4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235710u, 0x229DF0u, 0x229DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229DF8u;
label_229df8:
    // 0x229df8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x229df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_229dfc:
    // 0x229dfc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x229dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229e00:
    // 0x229e00: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x229e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_229e04:
    // 0x229e04: 0x40f809  jalr        $v0
label_229e08:
    if (ctx->pc == 0x229E08u) {
        ctx->pc = 0x229E0Cu;
        goto label_229e0c;
    }
    ctx->pc = 0x229E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229E0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229E04u, 0x229E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229E0Cu;
label_229e0c:
    // 0x229e0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_229e10:
    if (ctx->pc == 0x229E10u) {
        ctx->pc = 0x229E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E0Cu;
        // 0x229e10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229E14u;
        goto label_229e14;
    }
    ctx->pc = 0x229E0Cu;
    {
        const bool branch_taken_0x229e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E0Cu;
        // 0x229e10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229e0c) {
            ctx->pc = 0x229E28u;
            goto label_229e28;
        }
    }
    ctx->pc = 0x229E14u;
label_229e14:
    // 0x229e14: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x229e14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_229e18:
    // 0x229e18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x229e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_229e1c:
    // 0x229e1c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x229e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_229e20:
    // 0x229e20: 0x1e0f809  jalr        $t7
label_229e24:
    if (ctx->pc == 0x229E24u) {
        ctx->pc = 0x229E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E20u;
        // 0x229e24: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229E28u;
        goto label_229e28;
    }
    ctx->pc = 0x229E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229E28u);
        ctx->pc = 0x229E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E20u;
        // 0x229e24: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229E20u, 0x229E28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229E28u;
label_229e28:
    // 0x229e28: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x229e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_229e2c:
    // 0x229e2c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_229e30:
    if (ctx->pc == 0x229E30u) {
        ctx->pc = 0x229E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E2Cu;
        // 0x229e30: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229E34u;
        goto label_229e34;
    }
    ctx->pc = 0x229E2Cu;
    {
        const bool branch_taken_0x229e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x229e2c) {
            ctx->pc = 0x229E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229E2Cu;
            // 0x229e30: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229E84u;
            goto label_229e84;
        }
    }
    ctx->pc = 0x229E34u;
label_229e34:
    // 0x229e34: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229e34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229e38:
    // 0x229e38: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x229e38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_229e3c:
    // 0x229e3c: 0x1e0f809  jalr        $t7
label_229e40:
    if (ctx->pc == 0x229E40u) {
        ctx->pc = 0x229E44u;
        goto label_229e44;
    }
    ctx->pc = 0x229E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229E44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229E3Cu, 0x229E44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229E44u;
label_229e44:
    // 0x229e44: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x229e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_229e48:
    // 0x229e48: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x229e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229e4c:
    // 0x229e4c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x229e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_229e50:
    // 0x229e50: 0x40f809  jalr        $v0
label_229e54:
    if (ctx->pc == 0x229E54u) {
        ctx->pc = 0x229E58u;
        goto label_229e58;
    }
    ctx->pc = 0x229E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229E58u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229E50u, 0x229E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229E58u;
label_229e58:
    // 0x229e58: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_229e5c:
    if (ctx->pc == 0x229E5Cu) {
        ctx->pc = 0x229E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E58u;
        // 0x229e5c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229E60u;
        goto label_229e60;
    }
    ctx->pc = 0x229E58u;
    {
        const bool branch_taken_0x229e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229e58) {
            ctx->pc = 0x229E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229E58u;
            // 0x229e5c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229E80u;
            goto label_229e80;
        }
    }
    ctx->pc = 0x229E60u;
label_229e60:
    // 0x229e60: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x229e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_229e64:
    // 0x229e64: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_229e68:
    if (ctx->pc == 0x229E68u) {
        ctx->pc = 0x229E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E64u;
        // 0x229e68: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229E6Cu;
        goto label_229e6c;
    }
    ctx->pc = 0x229E64u;
    {
        const bool branch_taken_0x229e64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x229e64) {
            ctx->pc = 0x229E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229E64u;
            // 0x229e68: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229E80u;
            goto label_229e80;
        }
    }
    ctx->pc = 0x229E6Cu;
label_229e6c:
    // 0x229e6c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229e70:
    // 0x229e70: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x229e70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_229e74:
    // 0x229e74: 0x1e0f809  jalr        $t7
label_229e78:
    if (ctx->pc == 0x229E78u) {
        ctx->pc = 0x229E7Cu;
        goto label_229e7c;
    }
    ctx->pc = 0x229E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229E7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229E74u, 0x229E7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229E7Cu;
label_229e7c:
    // 0x229e7c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x229e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_229e80:
    // 0x229e80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229e84:
    // 0x229e84: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_229e88:
    if (ctx->pc == 0x229E88u) {
        ctx->pc = 0x229E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E84u;
        // 0x229e88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229E8Cu;
        goto label_229e8c;
    }
    ctx->pc = 0x229E84u;
    {
        const bool branch_taken_0x229e84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E84u;
        // 0x229e88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229e84) {
            ctx->pc = 0x229EDCu;
            goto label_229edc;
        }
    }
    ctx->pc = 0x229E8Cu;
label_229e8c:
    // 0x229e8c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229e8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229e90:
    // 0x229e90: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x229e90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_229e94:
    // 0x229e94: 0x1e0f809  jalr        $t7
label_229e98:
    if (ctx->pc == 0x229E98u) {
        ctx->pc = 0x229E9Cu;
        goto label_229e9c;
    }
    ctx->pc = 0x229E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229E9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229E94u, 0x229E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229E9Cu;
label_229e9c:
    // 0x229e9c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229ea0:
    // 0x229ea0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x229ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229ea4:
    // 0x229ea4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x229ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_229ea8:
    // 0x229ea8: 0x40f809  jalr        $v0
label_229eac:
    if (ctx->pc == 0x229EACu) {
        ctx->pc = 0x229EB0u;
        goto label_229eb0;
    }
    ctx->pc = 0x229EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229EB0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229EA8u, 0x229EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229EB0u;
label_229eb0:
    // 0x229eb0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_229eb4:
    if (ctx->pc == 0x229EB4u) {
        ctx->pc = 0x229EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229EB0u;
        // 0x229eb4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229EB8u;
        goto label_229eb8;
    }
    ctx->pc = 0x229EB0u;
    {
        const bool branch_taken_0x229eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229eb0) {
            ctx->pc = 0x229EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229EB0u;
            // 0x229eb4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229ED8u;
            goto label_229ed8;
        }
    }
    ctx->pc = 0x229EB8u;
label_229eb8:
    // 0x229eb8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229ebc:
    // 0x229ebc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_229ec0:
    if (ctx->pc == 0x229EC0u) {
        ctx->pc = 0x229EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229EBCu;
        // 0x229ec0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229EC4u;
        goto label_229ec4;
    }
    ctx->pc = 0x229EBCu;
    {
        const bool branch_taken_0x229ebc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x229ebc) {
            ctx->pc = 0x229EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229EBCu;
            // 0x229ec0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229ED8u;
            goto label_229ed8;
        }
    }
    ctx->pc = 0x229EC4u;
label_229ec4:
    // 0x229ec4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229ec4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229ec8:
    // 0x229ec8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x229ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_229ecc:
    // 0x229ecc: 0x1e0f809  jalr        $t7
label_229ed0:
    if (ctx->pc == 0x229ED0u) {
        ctx->pc = 0x229ED4u;
        goto label_229ed4;
    }
    ctx->pc = 0x229ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229ED4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229ECCu, 0x229ED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229ED4u;
label_229ed4:
    // 0x229ed4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x229ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_229ed8:
    // 0x229ed8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x229ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_229edc:
    // 0x229edc: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x229edcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_229ee0:
    // 0x229ee0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x229ee0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_229ee4:
    // 0x229ee4: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x229ee4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_229ee8:
    // 0x229ee8: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x229ee8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_229eec:
    // 0x229eec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x229eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_229ef0:
    // 0x229ef0: 0x3e00008  jr          $ra
label_229ef4:
    if (ctx->pc == 0x229EF4u) {
        ctx->pc = 0x229EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229EF0u;
        // 0x229ef4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229EF8u;
        goto label_fallthrough_0x229ef0;
    }
    ctx->pc = 0x229EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229EF0u;
        // 0x229ef4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x229ef0:
    ctx->pc = 0x229EF8u;
}
