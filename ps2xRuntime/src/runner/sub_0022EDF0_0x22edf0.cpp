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

// Function: sub_0022EDF0
// Address: 0x22edf0 - 0x22f078
void sub_0022EDF0_0x22edf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022EDF0_0x22edf0");
#endif

    switch (ctx->pc) {
        case 0x22edf0u: goto label_22edf0;
        case 0x22edf4u: goto label_22edf4;
        case 0x22edf8u: goto label_22edf8;
        case 0x22edfcu: goto label_22edfc;
        case 0x22ee00u: goto label_22ee00;
        case 0x22ee04u: goto label_22ee04;
        case 0x22ee08u: goto label_22ee08;
        case 0x22ee0cu: goto label_22ee0c;
        case 0x22ee10u: goto label_22ee10;
        case 0x22ee14u: goto label_22ee14;
        case 0x22ee18u: goto label_22ee18;
        case 0x22ee1cu: goto label_22ee1c;
        case 0x22ee20u: goto label_22ee20;
        case 0x22ee24u: goto label_22ee24;
        case 0x22ee28u: goto label_22ee28;
        case 0x22ee2cu: goto label_22ee2c;
        case 0x22ee30u: goto label_22ee30;
        case 0x22ee34u: goto label_22ee34;
        case 0x22ee38u: goto label_22ee38;
        case 0x22ee3cu: goto label_22ee3c;
        case 0x22ee40u: goto label_22ee40;
        case 0x22ee44u: goto label_22ee44;
        case 0x22ee48u: goto label_22ee48;
        case 0x22ee4cu: goto label_22ee4c;
        case 0x22ee50u: goto label_22ee50;
        case 0x22ee54u: goto label_22ee54;
        case 0x22ee58u: goto label_22ee58;
        case 0x22ee5cu: goto label_22ee5c;
        case 0x22ee60u: goto label_22ee60;
        case 0x22ee64u: goto label_22ee64;
        case 0x22ee68u: goto label_22ee68;
        case 0x22ee6cu: goto label_22ee6c;
        case 0x22ee70u: goto label_22ee70;
        case 0x22ee74u: goto label_22ee74;
        case 0x22ee78u: goto label_22ee78;
        case 0x22ee7cu: goto label_22ee7c;
        case 0x22ee80u: goto label_22ee80;
        case 0x22ee84u: goto label_22ee84;
        case 0x22ee88u: goto label_22ee88;
        case 0x22ee8cu: goto label_22ee8c;
        case 0x22ee90u: goto label_22ee90;
        case 0x22ee94u: goto label_22ee94;
        case 0x22ee98u: goto label_22ee98;
        case 0x22ee9cu: goto label_22ee9c;
        case 0x22eea0u: goto label_22eea0;
        case 0x22eea4u: goto label_22eea4;
        case 0x22eea8u: goto label_22eea8;
        case 0x22eeacu: goto label_22eeac;
        case 0x22eeb0u: goto label_22eeb0;
        case 0x22eeb4u: goto label_22eeb4;
        case 0x22eeb8u: goto label_22eeb8;
        case 0x22eebcu: goto label_22eebc;
        case 0x22eec0u: goto label_22eec0;
        case 0x22eec4u: goto label_22eec4;
        case 0x22eec8u: goto label_22eec8;
        case 0x22eeccu: goto label_22eecc;
        case 0x22eed0u: goto label_22eed0;
        case 0x22eed4u: goto label_22eed4;
        case 0x22eed8u: goto label_22eed8;
        case 0x22eedcu: goto label_22eedc;
        case 0x22eee0u: goto label_22eee0;
        case 0x22eee4u: goto label_22eee4;
        case 0x22eee8u: goto label_22eee8;
        case 0x22eeecu: goto label_22eeec;
        case 0x22eef0u: goto label_22eef0;
        case 0x22eef4u: goto label_22eef4;
        case 0x22eef8u: goto label_22eef8;
        case 0x22eefcu: goto label_22eefc;
        case 0x22ef00u: goto label_22ef00;
        case 0x22ef04u: goto label_22ef04;
        case 0x22ef08u: goto label_22ef08;
        case 0x22ef0cu: goto label_22ef0c;
        case 0x22ef10u: goto label_22ef10;
        case 0x22ef14u: goto label_22ef14;
        case 0x22ef18u: goto label_22ef18;
        case 0x22ef1cu: goto label_22ef1c;
        case 0x22ef20u: goto label_22ef20;
        case 0x22ef24u: goto label_22ef24;
        case 0x22ef28u: goto label_22ef28;
        case 0x22ef2cu: goto label_22ef2c;
        case 0x22ef30u: goto label_22ef30;
        case 0x22ef34u: goto label_22ef34;
        case 0x22ef38u: goto label_22ef38;
        case 0x22ef3cu: goto label_22ef3c;
        case 0x22ef40u: goto label_22ef40;
        case 0x22ef44u: goto label_22ef44;
        case 0x22ef48u: goto label_22ef48;
        case 0x22ef4cu: goto label_22ef4c;
        case 0x22ef50u: goto label_22ef50;
        case 0x22ef54u: goto label_22ef54;
        case 0x22ef58u: goto label_22ef58;
        case 0x22ef5cu: goto label_22ef5c;
        case 0x22ef60u: goto label_22ef60;
        case 0x22ef64u: goto label_22ef64;
        case 0x22ef68u: goto label_22ef68;
        case 0x22ef6cu: goto label_22ef6c;
        case 0x22ef70u: goto label_22ef70;
        case 0x22ef74u: goto label_22ef74;
        case 0x22ef78u: goto label_22ef78;
        case 0x22ef7cu: goto label_22ef7c;
        case 0x22ef80u: goto label_22ef80;
        case 0x22ef84u: goto label_22ef84;
        case 0x22ef88u: goto label_22ef88;
        case 0x22ef8cu: goto label_22ef8c;
        case 0x22ef90u: goto label_22ef90;
        case 0x22ef94u: goto label_22ef94;
        case 0x22ef98u: goto label_22ef98;
        case 0x22ef9cu: goto label_22ef9c;
        case 0x22efa0u: goto label_22efa0;
        case 0x22efa4u: goto label_22efa4;
        case 0x22efa8u: goto label_22efa8;
        case 0x22efacu: goto label_22efac;
        case 0x22efb0u: goto label_22efb0;
        case 0x22efb4u: goto label_22efb4;
        case 0x22efb8u: goto label_22efb8;
        case 0x22efbcu: goto label_22efbc;
        case 0x22efc0u: goto label_22efc0;
        case 0x22efc4u: goto label_22efc4;
        case 0x22efc8u: goto label_22efc8;
        case 0x22efccu: goto label_22efcc;
        case 0x22efd0u: goto label_22efd0;
        case 0x22efd4u: goto label_22efd4;
        case 0x22efd8u: goto label_22efd8;
        case 0x22efdcu: goto label_22efdc;
        case 0x22efe0u: goto label_22efe0;
        case 0x22efe4u: goto label_22efe4;
        case 0x22efe8u: goto label_22efe8;
        case 0x22efecu: goto label_22efec;
        case 0x22eff0u: goto label_22eff0;
        case 0x22eff4u: goto label_22eff4;
        case 0x22eff8u: goto label_22eff8;
        case 0x22effcu: goto label_22effc;
        case 0x22f000u: goto label_22f000;
        case 0x22f004u: goto label_22f004;
        case 0x22f008u: goto label_22f008;
        case 0x22f00cu: goto label_22f00c;
        case 0x22f010u: goto label_22f010;
        case 0x22f014u: goto label_22f014;
        case 0x22f018u: goto label_22f018;
        case 0x22f01cu: goto label_22f01c;
        case 0x22f020u: goto label_22f020;
        case 0x22f024u: goto label_22f024;
        case 0x22f028u: goto label_22f028;
        case 0x22f02cu: goto label_22f02c;
        case 0x22f030u: goto label_22f030;
        case 0x22f034u: goto label_22f034;
        case 0x22f038u: goto label_22f038;
        case 0x22f03cu: goto label_22f03c;
        case 0x22f040u: goto label_22f040;
        case 0x22f044u: goto label_22f044;
        case 0x22f048u: goto label_22f048;
        case 0x22f04cu: goto label_22f04c;
        case 0x22f050u: goto label_22f050;
        case 0x22f054u: goto label_22f054;
        case 0x22f058u: goto label_22f058;
        case 0x22f05cu: goto label_22f05c;
        case 0x22f060u: goto label_22f060;
        case 0x22f064u: goto label_22f064;
        case 0x22f068u: goto label_22f068;
        case 0x22f06cu: goto label_22f06c;
        case 0x22f070u: goto label_22f070;
        case 0x22f074u: goto label_22f074;
        default: break;
    }

    ctx->pc = 0x22edf0u;

label_22edf0:
    // 0x22edf0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22edf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_22edf4:
    // 0x22edf4: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x22edf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_22edf8:
    // 0x22edf8: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x22edf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_22edfc:
    // 0x22edfc: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x22edfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_22ee00:
    // 0x22ee00: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22ee00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22ee04:
    // 0x22ee04: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x22ee04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_22ee08:
    // 0x22ee08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22ee08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22ee0c:
    // 0x22ee0c: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x22ee0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_22ee10:
    // 0x22ee10: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x22ee10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_22ee14:
    // 0x22ee14: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x22ee14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_22ee18:
    // 0x22ee18: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x22ee18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_22ee1c:
    // 0x22ee1c: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22ee1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22ee20:
    // 0x22ee20: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22ee20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22ee24:
    // 0x22ee24: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22ee28:
    if (ctx->pc == 0x22EE28u) {
        ctx->pc = 0x22EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE24u;
        // 0x22ee28: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EE2Cu;
        goto label_22ee2c;
    }
    ctx->pc = 0x22EE24u;
    {
        const bool branch_taken_0x22ee24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE24u;
        // 0x22ee28: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ee24) {
            ctx->pc = 0x22EE3Cu;
            goto label_22ee3c;
        }
    }
    ctx->pc = 0x22EE2Cu;
label_22ee2c:
    // 0x22ee2c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ee2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ee30:
    // 0x22ee30: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22ee30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22ee34:
    // 0x22ee34: 0x1e0f809  jalr        $t7
label_22ee38:
    if (ctx->pc == 0x22EE38u) {
        ctx->pc = 0x22EE3Cu;
        goto label_22ee3c;
    }
    ctx->pc = 0x22EE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22EE3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EE34u, 0x22EE3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EE3Cu;
label_22ee3c:
    // 0x22ee3c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22ee3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22ee40:
    // 0x22ee40: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x22ee40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22ee44:
    // 0x22ee44: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x22ee44u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22ee48:
    // 0x22ee48: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x22ee48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22ee4c:
    // 0x22ee4c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22ee4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22ee50:
    // 0x22ee50: 0xc08eed0  jal         func_23BB40
label_22ee54:
    if (ctx->pc == 0x22EE54u) {
        ctx->pc = 0x22EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE50u;
        // 0x22ee54: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EE58u;
        goto label_22ee58;
    }
    ctx->pc = 0x22EE50u;
    SET_GPR_U32(ctx, 31, 0x22EE58u);
    ctx->pc = 0x22EE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE50u;
    // 0x22ee54: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22EE50u, 0x22EE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE58u;
label_22ee58:
    // 0x22ee58: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x22ee58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ee5c:
    // 0x22ee5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22ee5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22ee60:
    // 0x22ee60: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22ee60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22ee64:
    // 0x22ee64: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x22ee64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_22ee68:
    // 0x22ee68: 0x1e0f809  jalr        $t7
label_22ee6c:
    if (ctx->pc == 0x22EE6Cu) {
        ctx->pc = 0x22EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE68u;
        // 0x22ee6c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EE70u;
        goto label_22ee70;
    }
    ctx->pc = 0x22EE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22EE70u);
        ctx->pc = 0x22EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE68u;
        // 0x22ee6c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EE68u, 0x22EE70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EE70u;
label_22ee70:
    // 0x22ee70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22ee70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_22ee74:
    // 0x22ee74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22ee74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22ee78:
    // 0x22ee78: 0xc08d5c4  jal         func_235710
label_22ee7c:
    if (ctx->pc == 0x22EE7Cu) {
        ctx->pc = 0x22EE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE78u;
        // 0x22ee7c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EE80u;
        goto label_22ee80;
    }
    ctx->pc = 0x22EE78u;
    SET_GPR_U32(ctx, 31, 0x22EE80u);
    ctx->pc = 0x22EE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE78u;
    // 0x22ee7c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235710u, 0x22EE78u, 0x22EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE80u;
label_22ee80:
    // 0x22ee80: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22ee80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22ee84:
    // 0x22ee84: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_22ee88:
    if (ctx->pc == 0x22EE88u) {
        ctx->pc = 0x22EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE84u;
        // 0x22ee88: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EE8Cu;
        goto label_22ee8c;
    }
    ctx->pc = 0x22EE84u;
    {
        const bool branch_taken_0x22ee84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE84u;
        // 0x22ee88: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ee84) {
            ctx->pc = 0x22EEA4u;
            goto label_22eea4;
        }
    }
    ctx->pc = 0x22EE8Cu;
label_22ee8c:
    // 0x22ee8c: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x22ee8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_22ee90:
    // 0x22ee90: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x22ee90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_22ee94:
    // 0x22ee94: 0x24c68130  addiu       $a2, $a2, -0x7ED0
    ctx->pc = 0x22ee94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934832));
label_22ee98:
    // 0x22ee98: 0xc07b2c6  jal         func_1ECB18
label_22ee9c:
    if (ctx->pc == 0x22EE9Cu) {
        ctx->pc = 0x22EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE98u;
        // 0x22ee9c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EEA0u;
        goto label_22eea0;
    }
    ctx->pc = 0x22EE98u;
    SET_GPR_U32(ctx, 31, 0x22EEA0u);
    ctx->pc = 0x22EE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE98u;
    // 0x22ee9c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x22EE98u, 0x22EEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EEA0u;
label_22eea0:
    // 0x22eea0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x22eea0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22eea4:
    // 0x22eea4: 0x5640001b  bnel        $s2, $zero, . + 4 + (0x1B << 2)
label_22eea8:
    if (ctx->pc == 0x22EEA8u) {
        ctx->pc = 0x22EEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EEA4u;
        // 0x22eea8: 0x8e240124  lw          $a0, 0x124($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EEACu;
        goto label_22eeac;
    }
    ctx->pc = 0x22EEA4u;
    {
        const bool branch_taken_0x22eea4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x22eea4) {
            ctx->pc = 0x22EEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22EEA4u;
            // 0x22eea8: 0x8e240124  lw          $a0, 0x124($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22EF14u;
            goto label_22ef14;
        }
    }
    ctx->pc = 0x22EEACu;
label_22eeac:
    // 0x22eeac: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x22eeacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22eeb0:
    // 0x22eeb0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22eeb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22eeb4:
    // 0x22eeb4: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x22eeb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_22eeb8:
    // 0x22eeb8: 0x1e0f809  jalr        $t7
label_22eebc:
    if (ctx->pc == 0x22EEBCu) {
        ctx->pc = 0x22EEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EEB8u;
        // 0x22eebc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EEC0u;
        goto label_22eec0;
    }
    ctx->pc = 0x22EEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22EEC0u);
        ctx->pc = 0x22EEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EEB8u;
        // 0x22eebc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EEB8u, 0x22EEC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EEC0u;
label_22eec0:
    // 0x22eec0: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x22eec0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22eec4:
    // 0x22eec4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x22eec4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_22eec8:
    // 0x22eec8: 0x91ecbdb4  lbu         $t4, -0x424C($t7)
    ctx->pc = 0x22eec8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_22eecc:
    // 0x22eecc: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x22eeccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_22eed0:
    // 0x22eed0: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x22eed0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_22eed4:
    // 0x22eed4: 0xa1cc0000  sb          $t4, 0x0($t6)
    ctx->pc = 0x22eed4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 12));
label_22eed8:
    // 0x22eed8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22eed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22eedc:
    // 0x22eedc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22eedcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22eee0:
    // 0x22eee0: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x22eee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_22eee4:
    // 0x22eee4: 0x40f809  jalr        $v0
label_22eee8:
    if (ctx->pc == 0x22EEE8u) {
        ctx->pc = 0x22EEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EEE4u;
        // 0x22eee8: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EEECu;
        goto label_22eeec;
    }
    ctx->pc = 0x22EEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22EEECu);
        ctx->pc = 0x22EEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EEE4u;
        // 0x22eee8: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EEE4u, 0x22EEECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EEECu;
label_22eeec:
    // 0x22eeec: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x22eeecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_22eef0:
    // 0x22eef0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22eef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22eef4:
    // 0x22eef4: 0x2484ae50  addiu       $a0, $a0, -0x51B0
    ctx->pc = 0x22eef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946384));
label_22eef8:
    // 0x22eef8: 0xc080032  jal         func_2000C8
label_22eefc:
    if (ctx->pc == 0x22EEFCu) {
        ctx->pc = 0x22EEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EEF8u;
        // 0x22eefc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EF00u;
        goto label_22ef00;
    }
    ctx->pc = 0x22EEF8u;
    SET_GPR_U32(ctx, 31, 0x22EF00u);
    ctx->pc = 0x22EEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EEF8u;
    // 0x22eefc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x22EEF8u, 0x22EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EF00u;
label_22ef00:
    // 0x22ef00: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22ef00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22ef04:
    // 0x22ef04: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x22ef04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22ef08:
    // 0x22ef08: 0xc089f48  jal         func_227D20
label_22ef0c:
    if (ctx->pc == 0x22EF0Cu) {
        ctx->pc = 0x22EF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF08u;
        // 0x22ef0c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EF10u;
        goto label_22ef10;
    }
    ctx->pc = 0x22EF08u;
    SET_GPR_U32(ctx, 31, 0x22EF10u);
    ctx->pc = 0x22EF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EF08u;
    // 0x22ef0c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x22EF08u, 0x22EF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EF10u;
label_22ef10:
    // 0x22ef10: 0x8e240124  lw          $a0, 0x124($s1)
    ctx->pc = 0x22ef10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
label_22ef14:
    // 0x22ef14: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22ef18:
    if (ctx->pc == 0x22EF18u) {
        ctx->pc = 0x22EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF14u;
        // 0x22ef18: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EF1Cu;
        goto label_22ef1c;
    }
    ctx->pc = 0x22EF14u;
    {
        const bool branch_taken_0x22ef14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF14u;
        // 0x22ef18: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ef14) {
            ctx->pc = 0x22EF2Cu;
            goto label_22ef2c;
        }
    }
    ctx->pc = 0x22EF1Cu;
label_22ef1c:
    // 0x22ef1c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ef1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ef20:
    // 0x22ef20: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22ef20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22ef24:
    // 0x22ef24: 0x1e0f809  jalr        $t7
label_22ef28:
    if (ctx->pc == 0x22EF28u) {
        ctx->pc = 0x22EF2Cu;
        goto label_22ef2c;
    }
    ctx->pc = 0x22EF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22EF2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EF24u, 0x22EF2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EF2Cu;
label_22ef2c:
    // 0x22ef2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22ef2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22ef30:
    // 0x22ef30: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x22ef30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22ef34:
    // 0x22ef34: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x22ef34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22ef38:
    // 0x22ef38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22ef38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22ef3c:
    // 0x22ef3c: 0xc08dbe8  jal         func_236FA0
label_22ef40:
    if (ctx->pc == 0x22EF40u) {
        ctx->pc = 0x22EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF3Cu;
        // 0x22ef40: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EF44u;
        goto label_22ef44;
    }
    ctx->pc = 0x22EF3Cu;
    SET_GPR_U32(ctx, 31, 0x22EF44u);
    ctx->pc = 0x22EF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EF3Cu;
    // 0x22ef40: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x22EF3Cu, 0x22EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EF44u;
label_22ef44:
    // 0x22ef44: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22ef44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22ef48:
    // 0x22ef48: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_22ef4c:
    if (ctx->pc == 0x22EF4Cu) {
        ctx->pc = 0x22EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF48u;
        // 0x22ef4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EF50u;
        goto label_22ef50;
    }
    ctx->pc = 0x22EF48u;
    {
        const bool branch_taken_0x22ef48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF48u;
        // 0x22ef4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ef48) {
            ctx->pc = 0x22EF9Cu;
            goto label_22ef9c;
        }
    }
    ctx->pc = 0x22EF50u;
label_22ef50:
    // 0x22ef50: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ef50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ef54:
    // 0x22ef54: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22ef54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22ef58:
    // 0x22ef58: 0x1e0f809  jalr        $t7
label_22ef5c:
    if (ctx->pc == 0x22EF5Cu) {
        ctx->pc = 0x22EF60u;
        goto label_22ef60;
    }
    ctx->pc = 0x22EF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22EF60u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EF58u, 0x22EF60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EF60u;
label_22ef60:
    // 0x22ef60: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22ef60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22ef64:
    // 0x22ef64: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22ef64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ef68:
    // 0x22ef68: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22ef68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22ef6c:
    // 0x22ef6c: 0x40f809  jalr        $v0
label_22ef70:
    if (ctx->pc == 0x22EF70u) {
        ctx->pc = 0x22EF74u;
        goto label_22ef74;
    }
    ctx->pc = 0x22EF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22EF74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EF6Cu, 0x22EF74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EF74u;
label_22ef74:
    // 0x22ef74: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22ef78:
    if (ctx->pc == 0x22EF78u) {
        ctx->pc = 0x22EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF74u;
        // 0x22ef78: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EF7Cu;
        goto label_22ef7c;
    }
    ctx->pc = 0x22EF74u;
    {
        const bool branch_taken_0x22ef74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ef74) {
            ctx->pc = 0x22EF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22EF74u;
            // 0x22ef78: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22EF9Cu;
            goto label_22ef9c;
        }
    }
    ctx->pc = 0x22EF7Cu;
label_22ef7c:
    // 0x22ef7c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22ef7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22ef80:
    // 0x22ef80: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22ef84:
    if (ctx->pc == 0x22EF84u) {
        ctx->pc = 0x22EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF80u;
        // 0x22ef84: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EF88u;
        goto label_22ef88;
    }
    ctx->pc = 0x22EF80u;
    {
        const bool branch_taken_0x22ef80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ef80) {
            ctx->pc = 0x22EF84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22EF80u;
            // 0x22ef84: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22EF9Cu;
            goto label_22ef9c;
        }
    }
    ctx->pc = 0x22EF88u;
label_22ef88:
    // 0x22ef88: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ef88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ef8c:
    // 0x22ef8c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22ef8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22ef90:
    // 0x22ef90: 0x1e0f809  jalr        $t7
label_22ef94:
    if (ctx->pc == 0x22EF94u) {
        ctx->pc = 0x22EF98u;
        goto label_22ef98;
    }
    ctx->pc = 0x22EF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22EF98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EF90u, 0x22EF98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EF98u;
label_22ef98:
    // 0x22ef98: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22ef98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22ef9c:
    // 0x22ef9c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22ef9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22efa0:
    // 0x22efa0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22efa4:
    if (ctx->pc == 0x22EFA4u) {
        ctx->pc = 0x22EFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EFA0u;
        // 0x22efa4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EFA8u;
        goto label_22efa8;
    }
    ctx->pc = 0x22EFA0u;
    {
        const bool branch_taken_0x22efa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22efa0) {
            ctx->pc = 0x22EFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22EFA0u;
            // 0x22efa4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22EFF8u;
            goto label_22eff8;
        }
    }
    ctx->pc = 0x22EFA8u;
label_22efa8:
    // 0x22efa8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22efa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22efac:
    // 0x22efac: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22efacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22efb0:
    // 0x22efb0: 0x1e0f809  jalr        $t7
label_22efb4:
    if (ctx->pc == 0x22EFB4u) {
        ctx->pc = 0x22EFB8u;
        goto label_22efb8;
    }
    ctx->pc = 0x22EFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22EFB8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EFB0u, 0x22EFB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EFB8u;
label_22efb8:
    // 0x22efb8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22efb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22efbc:
    // 0x22efbc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22efbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22efc0:
    // 0x22efc0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22efc4:
    // 0x22efc4: 0x40f809  jalr        $v0
label_22efc8:
    if (ctx->pc == 0x22EFC8u) {
        ctx->pc = 0x22EFCCu;
        goto label_22efcc;
    }
    ctx->pc = 0x22EFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22EFCCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EFC4u, 0x22EFCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EFCCu;
label_22efcc:
    // 0x22efcc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22efd0:
    if (ctx->pc == 0x22EFD0u) {
        ctx->pc = 0x22EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EFCCu;
        // 0x22efd0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EFD4u;
        goto label_22efd4;
    }
    ctx->pc = 0x22EFCCu;
    {
        const bool branch_taken_0x22efcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22efcc) {
            ctx->pc = 0x22EFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22EFCCu;
            // 0x22efd0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22EFF4u;
            goto label_22eff4;
        }
    }
    ctx->pc = 0x22EFD4u;
label_22efd4:
    // 0x22efd4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22efd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22efd8:
    // 0x22efd8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22efdc:
    if (ctx->pc == 0x22EFDCu) {
        ctx->pc = 0x22EFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EFD8u;
        // 0x22efdc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EFE0u;
        goto label_22efe0;
    }
    ctx->pc = 0x22EFD8u;
    {
        const bool branch_taken_0x22efd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22efd8) {
            ctx->pc = 0x22EFDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22EFD8u;
            // 0x22efdc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22EFF4u;
            goto label_22eff4;
        }
    }
    ctx->pc = 0x22EFE0u;
label_22efe0:
    // 0x22efe0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22efe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22efe4:
    // 0x22efe4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22efe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22efe8:
    // 0x22efe8: 0x1e0f809  jalr        $t7
label_22efec:
    if (ctx->pc == 0x22EFECu) {
        ctx->pc = 0x22EFF0u;
        goto label_22eff0;
    }
    ctx->pc = 0x22EFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22EFF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EFE8u, 0x22EFF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EFF0u;
label_22eff0:
    // 0x22eff0: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x22eff0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_22eff4:
    // 0x22eff4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22eff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22eff8:
    // 0x22eff8: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22effc:
    if (ctx->pc == 0x22EFFCu) {
        ctx->pc = 0x22EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EFF8u;
        // 0x22effc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F000u;
        goto label_22f000;
    }
    ctx->pc = 0x22EFF8u;
    {
        const bool branch_taken_0x22eff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EFF8u;
        // 0x22effc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eff8) {
            ctx->pc = 0x22F050u;
            goto label_22f050;
        }
    }
    ctx->pc = 0x22F000u;
label_22f000:
    // 0x22f000: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f004:
    // 0x22f004: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f008:
    // 0x22f008: 0x1e0f809  jalr        $t7
label_22f00c:
    if (ctx->pc == 0x22F00Cu) {
        ctx->pc = 0x22F010u;
        goto label_22f010;
    }
    ctx->pc = 0x22F008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F010u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F008u, 0x22F010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F010u;
label_22f010:
    // 0x22f010: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22f010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22f014:
    // 0x22f014: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f018:
    // 0x22f018: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f01c:
    // 0x22f01c: 0x40f809  jalr        $v0
label_22f020:
    if (ctx->pc == 0x22F020u) {
        ctx->pc = 0x22F024u;
        goto label_22f024;
    }
    ctx->pc = 0x22F01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F024u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F01Cu, 0x22F024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F024u;
label_22f024:
    // 0x22f024: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22f028:
    if (ctx->pc == 0x22F028u) {
        ctx->pc = 0x22F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F024u;
        // 0x22f028: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F02Cu;
        goto label_22f02c;
    }
    ctx->pc = 0x22F024u;
    {
        const bool branch_taken_0x22f024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f024) {
            ctx->pc = 0x22F028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F024u;
            // 0x22f028: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F04Cu;
            goto label_22f04c;
        }
    }
    ctx->pc = 0x22F02Cu;
label_22f02c:
    // 0x22f02c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22f030:
    // 0x22f030: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22f034:
    if (ctx->pc == 0x22F034u) {
        ctx->pc = 0x22F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F030u;
        // 0x22f034: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F038u;
        goto label_22f038;
    }
    ctx->pc = 0x22F030u;
    {
        const bool branch_taken_0x22f030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f030) {
            ctx->pc = 0x22F034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F030u;
            // 0x22f034: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F04Cu;
            goto label_22f04c;
        }
    }
    ctx->pc = 0x22F038u;
label_22f038:
    // 0x22f038: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f038u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f03c:
    // 0x22f03c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22f03cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22f040:
    // 0x22f040: 0x1e0f809  jalr        $t7
label_22f044:
    if (ctx->pc == 0x22F044u) {
        ctx->pc = 0x22F048u;
        goto label_22f048;
    }
    ctx->pc = 0x22F040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F048u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F040u, 0x22F048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F048u;
label_22f048:
    // 0x22f048: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22f048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22f04c:
    // 0x22f04c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22f04cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22f050:
    // 0x22f050: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22f050u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22f054:
    // 0x22f054: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22f054u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22f058:
    // 0x22f058: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x22f058u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22f05c:
    // 0x22f05c: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x22f05cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22f060:
    // 0x22f060: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x22f060u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22f064:
    // 0x22f064: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x22f064u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_22f068:
    // 0x22f068: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x22f068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_22f06c:
    // 0x22f06c: 0x3e00008  jr          $ra
label_22f070:
    if (ctx->pc == 0x22F070u) {
        ctx->pc = 0x22F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F06Cu;
        // 0x22f070: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F074u;
        goto label_22f074;
    }
    ctx->pc = 0x22F06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F06Cu;
        // 0x22f070: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F074u;
label_22f074:
    // 0x22f074: 0x0  nop
    ctx->pc = 0x22f074u;
    // NOP
    ctx->pc = 0x22f078u;
}
