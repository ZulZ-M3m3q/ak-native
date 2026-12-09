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

// Function: sub_00193DE8
// Address: 0x193de8 - 0x193fd0
void sub_00193DE8_0x193de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193DE8_0x193de8");
#endif

    switch (ctx->pc) {
        case 0x193de8u: goto label_193de8;
        case 0x193decu: goto label_193dec;
        case 0x193df0u: goto label_193df0;
        case 0x193df4u: goto label_193df4;
        case 0x193df8u: goto label_193df8;
        case 0x193dfcu: goto label_193dfc;
        case 0x193e00u: goto label_193e00;
        case 0x193e04u: goto label_193e04;
        case 0x193e08u: goto label_193e08;
        case 0x193e0cu: goto label_193e0c;
        case 0x193e10u: goto label_193e10;
        case 0x193e14u: goto label_193e14;
        case 0x193e18u: goto label_193e18;
        case 0x193e1cu: goto label_193e1c;
        case 0x193e20u: goto label_193e20;
        case 0x193e24u: goto label_193e24;
        case 0x193e28u: goto label_193e28;
        case 0x193e2cu: goto label_193e2c;
        case 0x193e30u: goto label_193e30;
        case 0x193e34u: goto label_193e34;
        case 0x193e38u: goto label_193e38;
        case 0x193e3cu: goto label_193e3c;
        case 0x193e40u: goto label_193e40;
        case 0x193e44u: goto label_193e44;
        case 0x193e48u: goto label_193e48;
        case 0x193e4cu: goto label_193e4c;
        case 0x193e50u: goto label_193e50;
        case 0x193e54u: goto label_193e54;
        case 0x193e58u: goto label_193e58;
        case 0x193e5cu: goto label_193e5c;
        case 0x193e60u: goto label_193e60;
        case 0x193e64u: goto label_193e64;
        case 0x193e68u: goto label_193e68;
        case 0x193e6cu: goto label_193e6c;
        case 0x193e70u: goto label_193e70;
        case 0x193e74u: goto label_193e74;
        case 0x193e78u: goto label_193e78;
        case 0x193e7cu: goto label_193e7c;
        case 0x193e80u: goto label_193e80;
        case 0x193e84u: goto label_193e84;
        case 0x193e88u: goto label_193e88;
        case 0x193e8cu: goto label_193e8c;
        case 0x193e90u: goto label_193e90;
        case 0x193e94u: goto label_193e94;
        case 0x193e98u: goto label_193e98;
        case 0x193e9cu: goto label_193e9c;
        case 0x193ea0u: goto label_193ea0;
        case 0x193ea4u: goto label_193ea4;
        case 0x193ea8u: goto label_193ea8;
        case 0x193eacu: goto label_193eac;
        case 0x193eb0u: goto label_193eb0;
        case 0x193eb4u: goto label_193eb4;
        case 0x193eb8u: goto label_193eb8;
        case 0x193ebcu: goto label_193ebc;
        case 0x193ec0u: goto label_193ec0;
        case 0x193ec4u: goto label_193ec4;
        case 0x193ec8u: goto label_193ec8;
        case 0x193eccu: goto label_193ecc;
        case 0x193ed0u: goto label_193ed0;
        case 0x193ed4u: goto label_193ed4;
        case 0x193ed8u: goto label_193ed8;
        case 0x193edcu: goto label_193edc;
        case 0x193ee0u: goto label_193ee0;
        case 0x193ee4u: goto label_193ee4;
        case 0x193ee8u: goto label_193ee8;
        case 0x193eecu: goto label_193eec;
        case 0x193ef0u: goto label_193ef0;
        case 0x193ef4u: goto label_193ef4;
        case 0x193ef8u: goto label_193ef8;
        case 0x193efcu: goto label_193efc;
        case 0x193f00u: goto label_193f00;
        case 0x193f04u: goto label_193f04;
        case 0x193f08u: goto label_193f08;
        case 0x193f0cu: goto label_193f0c;
        case 0x193f10u: goto label_193f10;
        case 0x193f14u: goto label_193f14;
        case 0x193f18u: goto label_193f18;
        case 0x193f1cu: goto label_193f1c;
        case 0x193f20u: goto label_193f20;
        case 0x193f24u: goto label_193f24;
        case 0x193f28u: goto label_193f28;
        case 0x193f2cu: goto label_193f2c;
        case 0x193f30u: goto label_193f30;
        case 0x193f34u: goto label_193f34;
        case 0x193f38u: goto label_193f38;
        case 0x193f3cu: goto label_193f3c;
        case 0x193f40u: goto label_193f40;
        case 0x193f44u: goto label_193f44;
        case 0x193f48u: goto label_193f48;
        case 0x193f4cu: goto label_193f4c;
        case 0x193f50u: goto label_193f50;
        case 0x193f54u: goto label_193f54;
        case 0x193f58u: goto label_193f58;
        case 0x193f5cu: goto label_193f5c;
        case 0x193f60u: goto label_193f60;
        case 0x193f64u: goto label_193f64;
        case 0x193f68u: goto label_193f68;
        case 0x193f6cu: goto label_193f6c;
        case 0x193f70u: goto label_193f70;
        case 0x193f74u: goto label_193f74;
        case 0x193f78u: goto label_193f78;
        case 0x193f7cu: goto label_193f7c;
        case 0x193f80u: goto label_193f80;
        case 0x193f84u: goto label_193f84;
        case 0x193f88u: goto label_193f88;
        case 0x193f8cu: goto label_193f8c;
        case 0x193f90u: goto label_193f90;
        case 0x193f94u: goto label_193f94;
        case 0x193f98u: goto label_193f98;
        case 0x193f9cu: goto label_193f9c;
        case 0x193fa0u: goto label_193fa0;
        case 0x193fa4u: goto label_193fa4;
        case 0x193fa8u: goto label_193fa8;
        case 0x193facu: goto label_193fac;
        case 0x193fb0u: goto label_193fb0;
        case 0x193fb4u: goto label_193fb4;
        case 0x193fb8u: goto label_193fb8;
        case 0x193fbcu: goto label_193fbc;
        case 0x193fc0u: goto label_193fc0;
        case 0x193fc4u: goto label_193fc4;
        case 0x193fc8u: goto label_193fc8;
        case 0x193fccu: goto label_193fcc;
        default: break;
    }

    ctx->pc = 0x193de8u;

label_193de8:
    // 0x193de8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x193de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_193dec:
    // 0x193dec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_193df0:
    // 0x193df0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x193df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_193df4:
    // 0x193df4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x193df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_193df8:
    // 0x193df8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x193df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_193dfc:
    // 0x193dfc: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x193dfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_193e00:
    // 0x193e00: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x193e00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_193e04:
    // 0x193e04: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x193e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_193e08:
    // 0x193e08: 0x40f809  jalr        $v0
label_193e0c:
    if (ctx->pc == 0x193E0Cu) {
        ctx->pc = 0x193E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E08u;
        // 0x193e0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193E10u;
        goto label_193e10;
    }
    ctx->pc = 0x193E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193E10u);
        ctx->pc = 0x193E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E08u;
        // 0x193e0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193E08u, 0x193E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193E10u;
label_193e10:
    // 0x193e10: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_193e14:
    if (ctx->pc == 0x193E14u) {
        ctx->pc = 0x193E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E10u;
        // 0x193e14: 0xde020038  ld          $v0, 0x38($s0) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193E18u;
        goto label_193e18;
    }
    ctx->pc = 0x193E10u;
    {
        const bool branch_taken_0x193e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x193e10) {
            ctx->pc = 0x193E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193E10u;
            // 0x193e14: 0xde020038  ld          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193E24u;
            goto label_193e24;
        }
    }
    ctx->pc = 0x193E18u;
label_193e18:
    // 0x193e18: 0x962e0018  lhu         $t6, 0x18($s1)
    ctx->pc = 0x193e18u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
label_193e1c:
    // 0x193e1c: 0xde0f0038  ld          $t7, 0x38($s0)
    ctx->pc = 0x193e1cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 56)));
label_193e20:
    // 0x193e20: 0x1ee1025  or          $v0, $t7, $t6
    ctx->pc = 0x193e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_193e24:
    // 0x193e24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193e24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_193e28:
    // 0x193e28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x193e28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_193e2c:
    // 0x193e2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x193e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_193e30:
    // 0x193e30: 0x3e00008  jr          $ra
label_193e34:
    if (ctx->pc == 0x193E34u) {
        ctx->pc = 0x193E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E30u;
        // 0x193e34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193E38u;
        goto label_193e38;
    }
    ctx->pc = 0x193E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E30u;
        // 0x193e34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193E38u;
label_193e38:
    // 0x193e38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_193e3c:
    // 0x193e3c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x193e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_193e40:
    // 0x193e40: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x193e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_193e44:
    // 0x193e44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_193e48:
    // 0x193e48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x193e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_193e4c:
    // 0x193e4c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x193e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_193e50:
    // 0x193e50: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x193e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_193e54:
    // 0x193e54: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x193e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_193e58:
    // 0x193e58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x193e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_193e5c:
    // 0x193e5c: 0x94910008  lhu         $s1, 0x8($a0)
    ctx->pc = 0x193e5cu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_193e60:
    // 0x193e60: 0x122f0045  beq         $s1, $t7, . + 4 + (0x45 << 2)
label_193e64:
    if (ctx->pc == 0x193E64u) {
        ctx->pc = 0x193E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E60u;
        // 0x193e64: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193E68u;
        goto label_193e68;
    }
    ctx->pc = 0x193E60u;
    {
        const bool branch_taken_0x193e60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x193E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E60u;
        // 0x193e64: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193e60) {
            ctx->pc = 0x193F78u;
            goto label_193f78;
        }
    }
    ctx->pc = 0x193E68u;
label_193e68:
    // 0x193e68: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x193e68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_193e6c:
    // 0x193e6c: 0x122f0051  beq         $s1, $t7, . + 4 + (0x51 << 2)
label_193e70:
    if (ctx->pc == 0x193E70u) {
        ctx->pc = 0x193E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E6Cu;
        // 0x193e70: 0x2e2f0003  sltiu       $t7, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x193E74u;
        goto label_193e74;
    }
    ctx->pc = 0x193E6Cu;
    {
        const bool branch_taken_0x193e6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x193E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E6Cu;
        // 0x193e70: 0x2e2f0003  sltiu       $t7, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x193e6c) {
            ctx->pc = 0x193FB4u;
            goto label_193fb4;
        }
    }
    ctx->pc = 0x193E74u;
label_193e74:
    // 0x193e74: 0x11e00051  beqz        $t7, . + 4 + (0x51 << 2)
label_193e78:
    if (ctx->pc == 0x193E78u) {
        ctx->pc = 0x193E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E74u;
        // 0x193e78: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193E7Cu;
        goto label_193e7c;
    }
    ctx->pc = 0x193E74u;
    {
        const bool branch_taken_0x193e74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x193E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E74u;
        // 0x193e78: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193e74) {
            ctx->pc = 0x193FBCu;
            goto label_193fbc;
        }
    }
    ctx->pc = 0x193E7Cu;
label_193e7c:
    // 0x193e7c: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
label_193e80:
    if (ctx->pc == 0x193E80u) {
        ctx->pc = 0x193E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E7Cu;
        // 0x193e80: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193E84u;
        goto label_193e84;
    }
    ctx->pc = 0x193E7Cu;
    {
        const bool branch_taken_0x193e7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x193E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E7Cu;
        // 0x193e80: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193e7c) {
            ctx->pc = 0x193E88u;
            goto label_193e88;
        }
    }
    ctx->pc = 0x193E84u;
label_193e84:
    // 0x193e84: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x193e84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193e88:
    // 0x193e88: 0x968c000a  lhu         $t4, 0xA($s4)
    ctx->pc = 0x193e88u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 10)));
label_193e8c:
    // 0x193e8c: 0x968e000c  lhu         $t6, 0xC($s4)
    ctx->pc = 0x193e8cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
label_193e90:
    // 0x193e90: 0x18e7825  or          $t7, $t4, $t6
    ctx->pc = 0x193e90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
label_193e94:
    // 0x193e94: 0x11e00038  beqz        $t7, . + 4 + (0x38 << 2)
label_193e98:
    if (ctx->pc == 0x193E98u) {
        ctx->pc = 0x193E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E94u;
        // 0x193e98: 0x258fffff  addiu       $t7, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193E9Cu;
        goto label_193e9c;
    }
    ctx->pc = 0x193E94u;
    {
        const bool branch_taken_0x193e94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x193E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E94u;
        // 0x193e98: 0x258fffff  addiu       $t7, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193e94) {
            ctx->pc = 0x193F78u;
            goto label_193f78;
        }
    }
    ctx->pc = 0x193E9Cu;
label_193e9c:
    // 0x193e9c: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_193ea0:
    if (ctx->pc == 0x193EA0u) {
        ctx->pc = 0x193EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E9Cu;
        // 0x193ea0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193EA4u;
        goto label_193ea4;
    }
    ctx->pc = 0x193E9Cu;
    {
        const bool branch_taken_0x193e9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x193EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E9Cu;
        // 0x193ea0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193e9c) {
            ctx->pc = 0x193EC0u;
            goto label_193ec0;
        }
    }
    ctx->pc = 0x193EA4u;
label_193ea4:
    // 0x193ea4: 0xf7842  srl         $t7, $t7, 1
    ctx->pc = 0x193ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
label_193ea8:
    // 0x193ea8: 0x0  nop
    ctx->pc = 0x193ea8u;
    // NOP
label_193eac:
    // 0x193eac: 0x0  nop
    ctx->pc = 0x193eacu;
    // NOP
label_193eb0:
    // 0x193eb0: 0x0  nop
    ctx->pc = 0x193eb0u;
    // NOP
label_193eb4:
    // 0x193eb4: 0x0  nop
    ctx->pc = 0x193eb4u;
    // NOP
label_193eb8:
    // 0x193eb8: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
label_193ebc:
    if (ctx->pc == 0x193EBCu) {
        ctx->pc = 0x193EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EB8u;
        // 0x193ebc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193EC0u;
        goto label_193ec0;
    }
    ctx->pc = 0x193EB8u;
    {
        const bool branch_taken_0x193eb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x193EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EB8u;
        // 0x193ebc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193eb8) {
            ctx->pc = 0x193EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193ea4;
        }
    }
    ctx->pc = 0x193EC0u;
label_193ec0:
    // 0x193ec0: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x193ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_193ec4:
    // 0x193ec4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_193ec8:
    if (ctx->pc == 0x193EC8u) {
        ctx->pc = 0x193EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EC4u;
        // 0x193ec8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193ECCu;
        goto label_193ecc;
    }
    ctx->pc = 0x193EC4u;
    {
        const bool branch_taken_0x193ec4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x193EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EC4u;
        // 0x193ec8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193ec4) {
            ctx->pc = 0x193EE8u;
            goto label_193ee8;
        }
    }
    ctx->pc = 0x193ECCu;
label_193ecc:
    // 0x193ecc: 0xf7842  srl         $t7, $t7, 1
    ctx->pc = 0x193eccu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
label_193ed0:
    // 0x193ed0: 0x0  nop
    ctx->pc = 0x193ed0u;
    // NOP
label_193ed4:
    // 0x193ed4: 0x0  nop
    ctx->pc = 0x193ed4u;
    // NOP
label_193ed8:
    // 0x193ed8: 0x0  nop
    ctx->pc = 0x193ed8u;
    // NOP
label_193edc:
    // 0x193edc: 0x0  nop
    ctx->pc = 0x193edcu;
    // NOP
label_193ee0:
    // 0x193ee0: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
label_193ee4:
    if (ctx->pc == 0x193EE4u) {
        ctx->pc = 0x193EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EE0u;
        // 0x193ee4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193EE8u;
        goto label_193ee8;
    }
    ctx->pc = 0x193EE0u;
    {
        const bool branch_taken_0x193ee0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x193EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EE0u;
        // 0x193ee4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193ee0) {
            ctx->pc = 0x193ECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193ecc;
        }
    }
    ctx->pc = 0x193EE8u;
label_193ee8:
    // 0x193ee8: 0x2e2f003b  sltiu       $t7, $s1, 0x3B
    ctx->pc = 0x193ee8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
label_193eec:
    // 0x193eec: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
label_193ef0:
    if (ctx->pc == 0x193EF0u) {
        ctx->pc = 0x193EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EECu;
        // 0x193ef0: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193EF4u;
        goto label_193ef4;
    }
    ctx->pc = 0x193EECu;
    {
        const bool branch_taken_0x193eec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x193EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EECu;
        // 0x193ef0: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193eec) {
            ctx->pc = 0x193FACu;
            goto label_193fac;
        }
    }
    ctx->pc = 0x193EF4u;
label_193ef4:
    // 0x193ef4: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x193ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_193ef8:
    // 0x193ef8: 0x25cebbb8  addiu       $t6, $t6, -0x4448
    ctx->pc = 0x193ef8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949816));
label_193efc:
    // 0x193efc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x193efcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_193f00:
    // 0x193f00: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x193f00u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_193f04:
    // 0x193f04: 0x1a00008  jr          $t5
label_193f08:
    if (ctx->pc == 0x193F08u) {
        ctx->pc = 0x193F0Cu;
        goto label_193f0c;
    }
    ctx->pc = 0x193F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x193F0Cu: goto label_193f0c;
            case 0x193F9Cu: goto label_193f9c;
            case 0x193FACu: goto label_193fac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193F04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x193F0Cu;
label_193f0c:
    // 0x193f0c: 0x258f003f  addiu       $t7, $t4, 0x3F
    ctx->pc = 0x193f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 63));
label_193f10:
    // 0x193f10: 0xf7982  srl         $t7, $t7, 6
    ctx->pc = 0x193f10u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
label_193f14:
    // 0x193f14: 0xf803c  dsll32      $s0, $t7, 0
    ctx->pc = 0x193f14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 15) << (32 + 0));
label_193f18:
    // 0x193f18: 0xc064eec  jal         func_193BB0
label_193f1c:
    if (ctx->pc == 0x193F1Cu) {
        ctx->pc = 0x193F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193F18u;
        // 0x193f1c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193F20u;
        goto label_193f20;
    }
    ctx->pc = 0x193F18u;
    SET_GPR_U32(ctx, 31, 0x193F20u);
    ctx->pc = 0x193F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193F18u;
    // 0x193f1c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193BB0u, 0x193F18u, 0x193F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193F20u;
label_193f20:
    // 0x193f20: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x193f20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
label_193f24:
    // 0x193f24: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x193f24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_193f28:
    // 0x193f28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193f2c:
    // 0x193f2c: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x193f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_193f30:
    // 0x193f30: 0x40f809  jalr        $v0
label_193f34:
    if (ctx->pc == 0x193F34u) {
        ctx->pc = 0x193F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193F30u;
        // 0x193f34: 0x1083b8  dsll        $s0, $s0, 14 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 14);
        ctx->in_delay_slot = false;
        ctx->pc = 0x193F38u;
        goto label_193f38;
    }
    ctx->pc = 0x193F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193F38u);
        ctx->pc = 0x193F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193F30u;
        // 0x193f34: 0x1083b8  dsll        $s0, $s0, 14 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 14);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193F30u, 0x193F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193F38u;
label_193f38:
    // 0x193f38: 0x12703c  dsll32      $t6, $s2, 0
    ctx->pc = 0x193f38u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) << (32 + 0));
label_193f3c:
    // 0x193f3c: 0x13683c  dsll32      $t5, $s3, 0
    ctx->pc = 0x193f3cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 19) << (32 + 0));
label_193f40:
    // 0x193f40: 0x15603c  dsll32      $t4, $s5, 0
    ctx->pc = 0x193f40u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 21) << (32 + 0));
label_193f44:
    // 0x193f44: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x193f44u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
label_193f48:
    // 0x193f48: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x193f48u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
label_193f4c:
    // 0x193f4c: 0xe77b8  dsll        $t6, $t6, 30
    ctx->pc = 0x193f4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 30);
label_193f50:
    // 0x193f50: 0xd6eb8  dsll        $t5, $t5, 26
    ctx->pc = 0x193f50u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 26);
label_193f54:
    // 0x193f54: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x193f54u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
label_193f58:
    // 0x193f58: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x193f58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_193f5c:
    // 0x193f5c: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x193f5cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_193f60:
    // 0x193f60: 0x117d38  dsll        $t7, $s1, 20
    ctx->pc = 0x193f60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) << 20);
label_193f64:
    // 0x193f64: 0xc60bc  dsll32      $t4, $t4, 2
    ctx->pc = 0x193f64u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 2));
label_193f68:
    // 0x193f68: 0x20e8025  or          $s0, $s0, $t6
    ctx->pc = 0x193f68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 14));
label_193f6c:
    // 0x193f6c: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x193f6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
label_193f70:
    // 0x193f70: 0x20f8025  or          $s0, $s0, $t7
    ctx->pc = 0x193f70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 15));
label_193f74:
    // 0x193f74: 0xfe900038  sd          $s0, 0x38($s4)
    ctx->pc = 0x193f74u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 56), GPR_U64(ctx, 16));
label_193f78:
    // 0x193f78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193f78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_193f7c:
    // 0x193f7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x193f7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_193f80:
    // 0x193f80: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x193f80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_193f84:
    // 0x193f84: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x193f84u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_193f88:
    // 0x193f88: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x193f88u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_193f8c:
    // 0x193f8c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x193f8cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_193f90:
    // 0x193f90: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x193f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_193f94:
    // 0x193f94: 0x3e00008  jr          $ra
label_193f98:
    if (ctx->pc == 0x193F98u) {
        ctx->pc = 0x193F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193F94u;
        // 0x193f98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193F9Cu;
        goto label_193f9c;
    }
    ctx->pc = 0x193F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193F94u;
        // 0x193f98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193F9Cu;
label_193f9c:
    // 0x193f9c: 0x258f007f  addiu       $t7, $t4, 0x7F
    ctx->pc = 0x193f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 127));
label_193fa0:
    // 0x193fa0: 0xf79c2  srl         $t7, $t7, 7
    ctx->pc = 0x193fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 7));
label_193fa4:
    // 0x193fa4: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_193fa8:
    if (ctx->pc == 0x193FA8u) {
        ctx->pc = 0x193FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FA4u;
        // 0x193fa8: 0xf7840  sll         $t7, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193FACu;
        goto label_193fac;
    }
    ctx->pc = 0x193FA4u;
    {
        const bool branch_taken_0x193fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FA4u;
        // 0x193fa8: 0xf7840  sll         $t7, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193fa4) {
            ctx->pc = 0x193F14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193f14;
        }
    }
    ctx->pc = 0x193FACu;
label_193fac:
    // 0x193fac: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
label_193fb0:
    if (ctx->pc == 0x193FB0u) {
        ctx->pc = 0x193FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FACu;
        // 0x193fb0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193FB4u;
        goto label_193fb4;
    }
    ctx->pc = 0x193FACu;
    {
        const bool branch_taken_0x193fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FACu;
        // 0x193fb0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193fac) {
            ctx->pc = 0x193F14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193f14;
        }
    }
    ctx->pc = 0x193FB4u;
label_193fb4:
    // 0x193fb4: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
label_193fb8:
    if (ctx->pc == 0x193FB8u) {
        ctx->pc = 0x193FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FB4u;
        // 0x193fb8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193FBCu;
        goto label_193fbc;
    }
    ctx->pc = 0x193FB4u;
    {
        const bool branch_taken_0x193fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FB4u;
        // 0x193fb8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193fb4) {
            ctx->pc = 0x193E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193e88;
        }
    }
    ctx->pc = 0x193FBCu;
label_193fbc:
    // 0x193fbc: 0x562fffb2  bnel        $s1, $t7, . + 4 + (-0x4E << 2)
label_193fc0:
    if (ctx->pc == 0x193FC0u) {
        ctx->pc = 0x193FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FBCu;
        // 0x193fc0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193FC4u;
        goto label_193fc4;
    }
    ctx->pc = 0x193FBCu;
    {
        const bool branch_taken_0x193fbc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x193fbc) {
            ctx->pc = 0x193FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193FBCu;
            // 0x193fc0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193e88;
        }
    }
    ctx->pc = 0x193FC4u;
label_193fc4:
    // 0x193fc4: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
label_193fc8:
    if (ctx->pc == 0x193FC8u) {
        ctx->pc = 0x193FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FC4u;
        // 0x193fc8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193FCCu;
        goto label_193fcc;
    }
    ctx->pc = 0x193FC4u;
    {
        const bool branch_taken_0x193fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FC4u;
        // 0x193fc8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193fc4) {
            ctx->pc = 0x193E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193e88;
        }
    }
    ctx->pc = 0x193FCCu;
label_193fcc:
    // 0x193fcc: 0x0  nop
    ctx->pc = 0x193fccu;
    // NOP
    ctx->pc = 0x193fd0u;
}
