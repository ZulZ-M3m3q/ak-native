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

// Function: sub_00197E08
// Address: 0x197e08 - 0x197f08
void sub_00197E08_0x197e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197E08_0x197e08");
#endif

    switch (ctx->pc) {
        case 0x197e08u: goto label_197e08;
        case 0x197e0cu: goto label_197e0c;
        case 0x197e10u: goto label_197e10;
        case 0x197e14u: goto label_197e14;
        case 0x197e18u: goto label_197e18;
        case 0x197e1cu: goto label_197e1c;
        case 0x197e20u: goto label_197e20;
        case 0x197e24u: goto label_197e24;
        case 0x197e28u: goto label_197e28;
        case 0x197e2cu: goto label_197e2c;
        case 0x197e30u: goto label_197e30;
        case 0x197e34u: goto label_197e34;
        case 0x197e38u: goto label_197e38;
        case 0x197e3cu: goto label_197e3c;
        case 0x197e40u: goto label_197e40;
        case 0x197e44u: goto label_197e44;
        case 0x197e48u: goto label_197e48;
        case 0x197e4cu: goto label_197e4c;
        case 0x197e50u: goto label_197e50;
        case 0x197e54u: goto label_197e54;
        case 0x197e58u: goto label_197e58;
        case 0x197e5cu: goto label_197e5c;
        case 0x197e60u: goto label_197e60;
        case 0x197e64u: goto label_197e64;
        case 0x197e68u: goto label_197e68;
        case 0x197e6cu: goto label_197e6c;
        case 0x197e70u: goto label_197e70;
        case 0x197e74u: goto label_197e74;
        case 0x197e78u: goto label_197e78;
        case 0x197e7cu: goto label_197e7c;
        case 0x197e80u: goto label_197e80;
        case 0x197e84u: goto label_197e84;
        case 0x197e88u: goto label_197e88;
        case 0x197e8cu: goto label_197e8c;
        case 0x197e90u: goto label_197e90;
        case 0x197e94u: goto label_197e94;
        case 0x197e98u: goto label_197e98;
        case 0x197e9cu: goto label_197e9c;
        case 0x197ea0u: goto label_197ea0;
        case 0x197ea4u: goto label_197ea4;
        case 0x197ea8u: goto label_197ea8;
        case 0x197eacu: goto label_197eac;
        case 0x197eb0u: goto label_197eb0;
        case 0x197eb4u: goto label_197eb4;
        case 0x197eb8u: goto label_197eb8;
        case 0x197ebcu: goto label_197ebc;
        case 0x197ec0u: goto label_197ec0;
        case 0x197ec4u: goto label_197ec4;
        case 0x197ec8u: goto label_197ec8;
        case 0x197eccu: goto label_197ecc;
        case 0x197ed0u: goto label_197ed0;
        case 0x197ed4u: goto label_197ed4;
        case 0x197ed8u: goto label_197ed8;
        case 0x197edcu: goto label_197edc;
        case 0x197ee0u: goto label_197ee0;
        case 0x197ee4u: goto label_197ee4;
        case 0x197ee8u: goto label_197ee8;
        case 0x197eecu: goto label_197eec;
        case 0x197ef0u: goto label_197ef0;
        case 0x197ef4u: goto label_197ef4;
        case 0x197ef8u: goto label_197ef8;
        case 0x197efcu: goto label_197efc;
        case 0x197f00u: goto label_197f00;
        case 0x197f04u: goto label_197f04;
        default: break;
    }

    ctx->pc = 0x197e08u;

label_197e08:
    // 0x197e08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x197e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_197e0c:
    // 0x197e0c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x197e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_197e10:
    // 0x197e10: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x197e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_197e14:
    // 0x197e14: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x197e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_197e18:
    // 0x197e18: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x197e18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_197e1c:
    // 0x197e1c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x197e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_197e20:
    // 0x197e20: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x197e20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_197e24:
    // 0x197e24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x197e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_197e28:
    // 0x197e28: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x197e28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_197e2c:
    // 0x197e2c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x197e2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_197e30:
    // 0x197e30: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x197e30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_197e34:
    // 0x197e34: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x197e34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_197e38:
    // 0x197e38: 0x8dc20054  lw          $v0, 0x54($t6)
    ctx->pc = 0x197e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
label_197e3c:
    // 0x197e3c: 0x40f809  jalr        $v0
label_197e40:
    if (ctx->pc == 0x197E40u) {
        ctx->pc = 0x197E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E3Cu;
        // 0x197e40: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197E44u;
        goto label_197e44;
    }
    ctx->pc = 0x197E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197E44u);
        ctx->pc = 0x197E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E3Cu;
        // 0x197e40: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197E3Cu, 0x197E44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197E44u;
label_197e44:
    // 0x197e44: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x197e44u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
label_197e48:
    // 0x197e48: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x197e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_197e4c:
    // 0x197e4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_197e50:
    // 0x197e50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x197e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_197e54:
    // 0x197e54: 0x4400023  bltz        $v0, . + 4 + (0x23 << 2)
label_197e58:
    if (ctx->pc == 0x197E58u) {
        ctx->pc = 0x197E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E54u;
        // 0x197e58: 0x35ad4005  ori         $t5, $t5, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        ctx->pc = 0x197E5Cu;
        goto label_197e5c;
    }
    ctx->pc = 0x197E54u;
    {
        const bool branch_taken_0x197e54 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x197E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E54u;
        // 0x197e58: 0x35ad4005  ori         $t5, $t5, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197e54) {
            ctx->pc = 0x197EE4u;
            goto label_197ee4;
        }
    }
    ctx->pc = 0x197E5Cu;
label_197e5c:
    // 0x197e5c: 0xc06cef0  jal         func_1B3BC0
label_197e60:
    if (ctx->pc == 0x197E60u) {
        ctx->pc = 0x197E64u;
        goto label_197e64;
    }
    ctx->pc = 0x197E5Cu;
    SET_GPR_U32(ctx, 31, 0x197E64u);
    ctx->pc = 0x1B3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3BC0u, 0x197E5Cu, 0x197E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197E64u;
label_197e64:
    // 0x197e64: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x197e64u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
label_197e68:
    // 0x197e68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197e68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_197e6c:
    // 0x197e6c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x197e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_197e70:
    // 0x197e70: 0x440001c  bltz        $v0, . + 4 + (0x1C << 2)
label_197e74:
    if (ctx->pc == 0x197E74u) {
        ctx->pc = 0x197E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E70u;
        // 0x197e74: 0x35ad4005  ori         $t5, $t5, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        ctx->pc = 0x197E78u;
        goto label_197e78;
    }
    ctx->pc = 0x197E70u;
    {
        const bool branch_taken_0x197e70 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x197E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E70u;
        // 0x197e74: 0x35ad4005  ori         $t5, $t5, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197e70) {
            ctx->pc = 0x197EE4u;
            goto label_197ee4;
        }
    }
    ctx->pc = 0x197E78u;
label_197e78:
    // 0x197e78: 0x8e6d0000  lw          $t5, 0x0($s3)
    ctx->pc = 0x197e78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_197e7c:
    // 0x197e7c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x197e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_197e80:
    // 0x197e80: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x197e80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_197e84:
    // 0x197e84: 0x1c0f809  jalr        $t6
label_197e88:
    if (ctx->pc == 0x197E88u) {
        ctx->pc = 0x197E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E84u;
        // 0x197e88: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197E8Cu;
        goto label_197e8c;
    }
    ctx->pc = 0x197E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x197E8Cu);
        ctx->pc = 0x197E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E84u;
        // 0x197e88: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197E84u, 0x197E8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197E8Cu;
label_197e8c:
    // 0x197e8c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x197e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_197e90:
    // 0x197e90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x197e90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_197e94:
    // 0x197e94: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x197e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_197e98:
    // 0x197e98: 0xc06db8e  jal         func_1B6E38
label_197e9c:
    if (ctx->pc == 0x197E9Cu) {
        ctx->pc = 0x197E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E98u;
        // 0x197e9c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197EA0u;
        goto label_197ea0;
    }
    ctx->pc = 0x197E98u;
    SET_GPR_U32(ctx, 31, 0x197EA0u);
    ctx->pc = 0x197E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197E98u;
    // 0x197e9c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E38u, 0x197E98u, 0x197EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197EA0u;
label_197ea0:
    // 0x197ea0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x197ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_197ea4:
    // 0x197ea4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x197ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_197ea8:
    // 0x197ea8: 0x2484be88  addiu       $a0, $a0, -0x4178
    ctx->pc = 0x197ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950536));
label_197eac:
    // 0x197eac: 0x24a5be98  addiu       $a1, $a1, -0x4168
    ctx->pc = 0x197eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950552));
label_197eb0:
    // 0x197eb0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_197eb4:
    if (ctx->pc == 0x197EB4u) {
        ctx->pc = 0x197EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197EB0u;
        // 0x197eb4: 0x240602cc  addiu       $a2, $zero, 0x2CC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 716));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197EB8u;
        goto label_197eb8;
    }
    ctx->pc = 0x197EB0u;
    {
        const bool branch_taken_0x197eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197EB0u;
        // 0x197eb4: 0x240602cc  addiu       $a2, $zero, 0x2CC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 716));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197eb0) {
            ctx->pc = 0x197ED4u;
            goto label_197ed4;
        }
    }
    ctx->pc = 0x197EB8u;
label_197eb8:
    // 0x197eb8: 0xc0833b4  jal         func_20CED0
label_197ebc:
    if (ctx->pc == 0x197EBCu) {
        ctx->pc = 0x197EC0u;
        goto label_197ec0;
    }
    ctx->pc = 0x197EB8u;
    SET_GPR_U32(ctx, 31, 0x197EC0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x197EB8u, 0x197EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197EC0u;
label_197ec0:
    // 0x197ec0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x197ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_197ec4:
    // 0x197ec4: 0xc0833b4  jal         func_20CED0
label_197ec8:
    if (ctx->pc == 0x197EC8u) {
        ctx->pc = 0x197EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197EC4u;
        // 0x197ec8: 0x2484bec0  addiu       $a0, $a0, -0x4140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197ECCu;
        goto label_197ecc;
    }
    ctx->pc = 0x197EC4u;
    SET_GPR_U32(ctx, 31, 0x197ECCu);
    ctx->pc = 0x197EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197EC4u;
    // 0x197ec8: 0x2484bec0  addiu       $a0, $a0, -0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x197EC4u, 0x197ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197ECCu;
label_197ecc:
    // 0x197ecc: 0x0  nop
    ctx->pc = 0x197eccu;
    // NOP
label_197ed0:
    // 0x197ed0: 0xd  break       0
    ctx->pc = 0x197ed0u;
    runtime->handleBreak(rdram, ctx);
label_197ed4:
    // 0x197ed4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x197ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_197ed8:
    // 0x197ed8: 0x107140  sll         $t6, $s0, 5
    ctx->pc = 0x197ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
label_197edc:
    // 0x197edc: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x197edcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_197ee0:
    // 0x197ee0: 0xa5ee0018  sh          $t6, 0x18($t7)
    ctx->pc = 0x197ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 24), (uint16_t)GPR_U32(ctx, 14));
label_197ee4:
    // 0x197ee4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x197ee4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_197ee8:
    // 0x197ee8: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x197ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_197eec:
    // 0x197eec: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x197eecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_197ef0:
    // 0x197ef0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x197ef0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_197ef4:
    // 0x197ef4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x197ef4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_197ef8:
    // 0x197ef8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x197ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_197efc:
    // 0x197efc: 0x3e00008  jr          $ra
label_197f00:
    if (ctx->pc == 0x197F00u) {
        ctx->pc = 0x197F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197EFCu;
        // 0x197f00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197F04u;
        goto label_197f04;
    }
    ctx->pc = 0x197EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197EFCu;
        // 0x197f00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197F04u;
label_197f04:
    // 0x197f04: 0x0  nop
    ctx->pc = 0x197f04u;
    // NOP
    ctx->pc = 0x197f08u;
}
