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

// Function: sub_00150E78
// Address: 0x150e78 - 0x150f98
void sub_00150E78_0x150e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150E78_0x150e78");
#endif

    switch (ctx->pc) {
        case 0x150e78u: goto label_150e78;
        case 0x150e7cu: goto label_150e7c;
        case 0x150e80u: goto label_150e80;
        case 0x150e84u: goto label_150e84;
        case 0x150e88u: goto label_150e88;
        case 0x150e8cu: goto label_150e8c;
        case 0x150e90u: goto label_150e90;
        case 0x150e94u: goto label_150e94;
        case 0x150e98u: goto label_150e98;
        case 0x150e9cu: goto label_150e9c;
        case 0x150ea0u: goto label_150ea0;
        case 0x150ea4u: goto label_150ea4;
        case 0x150ea8u: goto label_150ea8;
        case 0x150eacu: goto label_150eac;
        case 0x150eb0u: goto label_150eb0;
        case 0x150eb4u: goto label_150eb4;
        case 0x150eb8u: goto label_150eb8;
        case 0x150ebcu: goto label_150ebc;
        case 0x150ec0u: goto label_150ec0;
        case 0x150ec4u: goto label_150ec4;
        case 0x150ec8u: goto label_150ec8;
        case 0x150eccu: goto label_150ecc;
        case 0x150ed0u: goto label_150ed0;
        case 0x150ed4u: goto label_150ed4;
        case 0x150ed8u: goto label_150ed8;
        case 0x150edcu: goto label_150edc;
        case 0x150ee0u: goto label_150ee0;
        case 0x150ee4u: goto label_150ee4;
        case 0x150ee8u: goto label_150ee8;
        case 0x150eecu: goto label_150eec;
        case 0x150ef0u: goto label_150ef0;
        case 0x150ef4u: goto label_150ef4;
        case 0x150ef8u: goto label_150ef8;
        case 0x150efcu: goto label_150efc;
        case 0x150f00u: goto label_150f00;
        case 0x150f04u: goto label_150f04;
        case 0x150f08u: goto label_150f08;
        case 0x150f0cu: goto label_150f0c;
        case 0x150f10u: goto label_150f10;
        case 0x150f14u: goto label_150f14;
        case 0x150f18u: goto label_150f18;
        case 0x150f1cu: goto label_150f1c;
        case 0x150f20u: goto label_150f20;
        case 0x150f24u: goto label_150f24;
        case 0x150f28u: goto label_150f28;
        case 0x150f2cu: goto label_150f2c;
        case 0x150f30u: goto label_150f30;
        case 0x150f34u: goto label_150f34;
        case 0x150f38u: goto label_150f38;
        case 0x150f3cu: goto label_150f3c;
        case 0x150f40u: goto label_150f40;
        case 0x150f44u: goto label_150f44;
        case 0x150f48u: goto label_150f48;
        case 0x150f4cu: goto label_150f4c;
        case 0x150f50u: goto label_150f50;
        case 0x150f54u: goto label_150f54;
        case 0x150f58u: goto label_150f58;
        case 0x150f5cu: goto label_150f5c;
        case 0x150f60u: goto label_150f60;
        case 0x150f64u: goto label_150f64;
        case 0x150f68u: goto label_150f68;
        case 0x150f6cu: goto label_150f6c;
        case 0x150f70u: goto label_150f70;
        case 0x150f74u: goto label_150f74;
        case 0x150f78u: goto label_150f78;
        case 0x150f7cu: goto label_150f7c;
        case 0x150f80u: goto label_150f80;
        case 0x150f84u: goto label_150f84;
        case 0x150f88u: goto label_150f88;
        case 0x150f8cu: goto label_150f8c;
        case 0x150f90u: goto label_150f90;
        case 0x150f94u: goto label_150f94;
        default: break;
    }

    ctx->pc = 0x150e78u;

label_150e78:
    // 0x150e78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x150e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_150e7c:
    // 0x150e7c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x150e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150e80:
    // 0x150e80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x150e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_150e84:
    // 0x150e84: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x150e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_150e88:
    // 0x150e88: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x150e88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_150e8c:
    // 0x150e8c: 0x11cf001a  beq         $t6, $t7, . + 4 + (0x1A << 2)
label_150e90:
    if (ctx->pc == 0x150E90u) {
        ctx->pc = 0x150E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E8Cu;
        // 0x150e90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150E94u;
        goto label_150e94;
    }
    ctx->pc = 0x150E8Cu;
    {
        const bool branch_taken_0x150e8c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x150E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E8Cu;
        // 0x150e90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150e8c) {
            ctx->pc = 0x150EF8u;
            goto label_150ef8;
        }
    }
    ctx->pc = 0x150E94u;
label_150e94:
    // 0x150e94: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x150e94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
label_150e98:
    // 0x150e98: 0x51e0001c  beql        $t7, $zero, . + 4 + (0x1C << 2)
label_150e9c:
    if (ctx->pc == 0x150E9Cu) {
        ctx->pc = 0x150E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E98u;
        // 0x150e9c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150EA0u;
        goto label_150ea0;
    }
    ctx->pc = 0x150E98u;
    {
        const bool branch_taken_0x150e98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x150e98) {
            ctx->pc = 0x150E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150E98u;
            // 0x150e9c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150F0Cu;
            goto label_150f0c;
        }
    }
    ctx->pc = 0x150EA0u;
label_150ea0:
    // 0x150ea0: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
label_150ea4:
    if (ctx->pc == 0x150EA4u) {
        ctx->pc = 0x150EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150EA0u;
        // 0x150ea4: 0x8c850048  lw          $a1, 0x48($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150EA8u;
        goto label_150ea8;
    }
    ctx->pc = 0x150EA0u;
    {
        const bool branch_taken_0x150ea0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x150ea0) {
            ctx->pc = 0x150EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150EA0u;
            // 0x150ea4: 0x8c850048  lw          $a1, 0x48($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150EB8u;
            goto label_150eb8;
        }
    }
    ctx->pc = 0x150EA8u;
label_150ea8:
    // 0x150ea8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x150ea8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_150eac:
    // 0x150eac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x150eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_150eb0:
    // 0x150eb0: 0x3e00008  jr          $ra
label_150eb4:
    if (ctx->pc == 0x150EB4u) {
        ctx->pc = 0x150EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150EB0u;
        // 0x150eb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150EB8u;
        goto label_150eb8;
    }
    ctx->pc = 0x150EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150EB0u;
        // 0x150eb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150EB8u;
label_150eb8:
    // 0x150eb8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x150eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_150ebc:
    // 0x150ebc: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x150ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_150ec0:
    // 0x150ec0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x150ec0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_150ec4:
    // 0x150ec4: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x150ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_150ec8:
    // 0x150ec8: 0x40f809  jalr        $v0
label_150ecc:
    if (ctx->pc == 0x150ECCu) {
        ctx->pc = 0x150ED0u;
        goto label_150ed0;
    }
    ctx->pc = 0x150EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x150ED0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150EC8u, 0x150ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x150ED0u;
label_150ed0:
    // 0x150ed0: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
label_150ed4:
    if (ctx->pc == 0x150ED4u) {
        ctx->pc = 0x150ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150ED0u;
        // 0x150ed4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150ED8u;
        goto label_150ed8;
    }
    ctx->pc = 0x150ED0u;
    {
        const bool branch_taken_0x150ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x150ed0) {
            ctx->pc = 0x150ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150ED0u;
            // 0x150ed4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150EACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150eac;
        }
    }
    ctx->pc = 0x150ED8u;
label_150ed8:
    // 0x150ed8: 0xc05434c  jal         func_150D30
label_150edc:
    if (ctx->pc == 0x150EDCu) {
        ctx->pc = 0x150EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150ED8u;
        // 0x150edc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150EE0u;
        goto label_150ee0;
    }
    ctx->pc = 0x150ED8u;
    SET_GPR_U32(ctx, 31, 0x150EE0u);
    ctx->pc = 0x150EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150ED8u;
    // 0x150edc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150D30u, 0x150ED8u, 0x150EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150EE0u;
label_150ee0:
    // 0x150ee0: 0x960f0006  lhu         $t7, 0x6($s0)
    ctx->pc = 0x150ee0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_150ee4:
    // 0x150ee4: 0x8e0e0030  lw          $t6, 0x30($s0)
    ctx->pc = 0x150ee4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_150ee8:
    // 0x150ee8: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x150ee8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_150eec:
    // 0x150eec: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x150eecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_150ef0:
    // 0x150ef0: 0xa60f0006  sh          $t7, 0x6($s0)
    ctx->pc = 0x150ef0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 15));
label_150ef4:
    // 0x150ef4: 0xae0e0030  sw          $t6, 0x30($s0)
    ctx->pc = 0x150ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 14));
label_150ef8:
    // 0x150ef8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x150ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_150efc:
    // 0x150efc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x150efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_150f00:
    // 0x150f00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x150f00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_150f04:
    // 0x150f04: 0x8054254  j           func_150950
label_150f08:
    if (ctx->pc == 0x150F08u) {
        ctx->pc = 0x150F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F04u;
        // 0x150f08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150F0Cu;
        goto label_150f0c;
    }
    ctx->pc = 0x150F04u;
    ctx->pc = 0x150F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150F04u;
    // 0x150f08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150950u;
    sub_00150950_0x150950(rdram, ctx, runtime); return;
    ctx->pc = 0x150F0Cu;
label_150f0c:
    // 0x150f0c: 0x11cf000d  beq         $t6, $t7, . + 4 + (0xD << 2)
label_150f10:
    if (ctx->pc == 0x150F10u) {
        ctx->pc = 0x150F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F0Cu;
        // 0x150f10: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150F14u;
        goto label_150f14;
    }
    ctx->pc = 0x150F0Cu;
    {
        const bool branch_taken_0x150f0c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x150F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F0Cu;
        // 0x150f10: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150f0c) {
            ctx->pc = 0x150F44u;
            goto label_150f44;
        }
    }
    ctx->pc = 0x150F14u;
label_150f14:
    // 0x150f14: 0x55cfffe5  bnel        $t6, $t7, . + 4 + (-0x1B << 2)
label_150f18:
    if (ctx->pc == 0x150F18u) {
        ctx->pc = 0x150F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F14u;
        // 0x150f18: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150F1Cu;
        goto label_150f1c;
    }
    ctx->pc = 0x150F14u;
    {
        const bool branch_taken_0x150f14 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x150f14) {
            ctx->pc = 0x150F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150F14u;
            // 0x150f18: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150EACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150eac;
        }
    }
    ctx->pc = 0x150F1Cu;
label_150f1c:
    // 0x150f1c: 0x948f0006  lhu         $t7, 0x6($a0)
    ctx->pc = 0x150f1cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_150f20:
    // 0x150f20: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x150f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_150f24:
    // 0x150f24: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x150f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_150f28:
    // 0x150f28: 0x31effffe  andi        $t7, $t7, 0xFFFE
    ctx->pc = 0x150f28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65534);
label_150f2c:
    // 0x150f2c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x150f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_150f30:
    // 0x150f30: 0xa60f0006  sh          $t7, 0x6($s0)
    ctx->pc = 0x150f30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 15));
label_150f34:
    // 0x150f34: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x150f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
label_150f38:
    // 0x150f38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x150f38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_150f3c:
    // 0x150f3c: 0x8059c1c  j           func_167070
label_150f40:
    if (ctx->pc == 0x150F40u) {
        ctx->pc = 0x150F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F3Cu;
        // 0x150f40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150F44u;
        goto label_150f44;
    }
    ctx->pc = 0x150F3Cu;
    ctx->pc = 0x150F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150F3Cu;
    // 0x150f40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x150F44u;
label_150f44:
    // 0x150f44: 0x8c850048  lw          $a1, 0x48($a0)
    ctx->pc = 0x150f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_150f48:
    // 0x150f48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x150f48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_150f4c:
    // 0x150f4c: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x150f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_150f50:
    // 0x150f50: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x150f50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_150f54:
    // 0x150f54: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x150f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_150f58:
    // 0x150f58: 0x40f809  jalr        $v0
label_150f5c:
    if (ctx->pc == 0x150F5Cu) {
        ctx->pc = 0x150F60u;
        goto label_150f60;
    }
    ctx->pc = 0x150F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x150F60u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150F58u, 0x150F60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x150F60u;
label_150f60:
    // 0x150f60: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_150f64:
    if (ctx->pc == 0x150F64u) {
        ctx->pc = 0x150F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F60u;
        // 0x150f64: 0x8e0f0030  lw          $t7, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150F68u;
        goto label_150f68;
    }
    ctx->pc = 0x150F60u;
    {
        const bool branch_taken_0x150f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x150f60) {
            ctx->pc = 0x150F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150F60u;
            // 0x150f64: 0x8e0f0030  lw          $t7, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150F88u;
            goto label_150f88;
        }
    }
    ctx->pc = 0x150F68u;
label_150f68:
    // 0x150f68: 0x960f0006  lhu         $t7, 0x6($s0)
    ctx->pc = 0x150f68u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_150f6c:
    // 0x150f6c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x150f6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_150f70:
    // 0x150f70: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x150f70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_150f74:
    // 0x150f74: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
label_150f78:
    if (ctx->pc == 0x150F78u) {
        ctx->pc = 0x150F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F74u;
        // 0x150f78: 0x8e0f0030  lw          $t7, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150F7Cu;
        goto label_150f7c;
    }
    ctx->pc = 0x150F74u;
    {
        const bool branch_taken_0x150f74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x150f74) {
            ctx->pc = 0x150F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150F74u;
            // 0x150f78: 0x8e0f0030  lw          $t7, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150F88u;
            goto label_150f88;
        }
    }
    ctx->pc = 0x150F7Cu;
label_150f7c:
    // 0x150f7c: 0xc054254  jal         func_150950
label_150f80:
    if (ctx->pc == 0x150F80u) {
        ctx->pc = 0x150F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F7Cu;
        // 0x150f80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150F84u;
        goto label_150f84;
    }
    ctx->pc = 0x150F7Cu;
    SET_GPR_U32(ctx, 31, 0x150F84u);
    ctx->pc = 0x150F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150F7Cu;
    // 0x150f80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150950u, 0x150F7Cu, 0x150F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F84u;
label_150f84:
    // 0x150f84: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x150f84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_150f88:
    // 0x150f88: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x150f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_150f8c:
    // 0x150f8c: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_150f90:
    if (ctx->pc == 0x150F90u) {
        ctx->pc = 0x150F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F8Cu;
        // 0x150f90: 0xae0f0030  sw          $t7, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150F94u;
        goto label_150f94;
    }
    ctx->pc = 0x150F8Cu;
    {
        const bool branch_taken_0x150f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F8Cu;
        // 0x150f90: 0xae0f0030  sw          $t7, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150f8c) {
            ctx->pc = 0x150EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150ea8;
        }
    }
    ctx->pc = 0x150F94u;
label_150f94:
    // 0x150f94: 0x0  nop
    ctx->pc = 0x150f94u;
    // NOP
    ctx->pc = 0x150f98u;
}
