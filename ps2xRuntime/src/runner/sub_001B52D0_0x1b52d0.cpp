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

// Function: sub_001B52D0
// Address: 0x1b52d0 - 0x1b53d0
void sub_001B52D0_0x1b52d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B52D0_0x1b52d0");
#endif

    switch (ctx->pc) {
        case 0x1b52f4u: goto label_1b52f4;
        case 0x1b5318u: goto label_1b5318;
        case 0x1b5360u: goto label_1b5360;
        default: break;
    }

    ctx->pc = 0x1b52d0u;

    // 0x1b52d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b52d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b52d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b52d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b52d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b52d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b52dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b52dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b52e0: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x1b52e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1b52e4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B52E4u;
    {
        const bool branch_taken_0x1b52e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B52E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B52E4u;
        // 0x1b52e8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b52e4) {
            ctx->pc = 0x1B52F4u;
            goto label_1b52f4;
        }
    }
    ctx->pc = 0x1B52ECu;
    // 0x1b52ec: 0xc092dee  jal         func_24B7B8
    ctx->pc = 0x1B52ECu;
    SET_GPR_U32(ctx, 31, 0x1B52F4u);
    ctx->pc = 0x24B7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7B8u, 0x1B52ECu, 0x1B52F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B52F4u;
label_1b52f4:
    // 0x1b52f4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b52f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b52f8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b52f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b52fc: 0x25ef8c68  addiu       $t7, $t7, -0x7398
    ctx->pc = 0x1b52fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937704));
    // 0x1b5300: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b5300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b5304: 0xae0f0028  sw          $t7, 0x28($s0)
    ctx->pc = 0x1b5304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 15));
    // 0x1b5308: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x1b5308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
    // 0x1b530c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b530cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5310: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5310u;
        // 0x1b5314: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5318u;
label_1b5318:
    // 0x1b5318: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x1b5318u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1b531c: 0x248d0014  addiu       $t5, $a0, 0x14
    ctx->pc = 0x1b531cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1b5320: 0xac8f0008  sw          $t7, 0x8($a0)
    ctx->pc = 0x1b5320u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
    // 0x1b5324: 0x248e0018  addiu       $t6, $a0, 0x18
    ctx->pc = 0x1b5324u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1b5328: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x1b5328u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x1b532c: 0x24890028  addiu       $t1, $a0, 0x28
    ctx->pc = 0x1b532cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x1b5330: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x1b5330u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    // 0x1b5334: 0x248c002c  addiu       $t4, $a0, 0x2C
    ctx->pc = 0x1b5334u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x1b5338: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1b5338u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1b533c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b533cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b5344: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x1b5344u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5348: 0xad2c0008  sw          $t4, 0x8($t1)
    ctx->pc = 0x1b5348u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 12));
    // 0x1b534c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b534cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5350: 0xad2c0004  sw          $t4, 0x4($t1)
    ctx->pc = 0x1b5350u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 12));
    // 0x1b5354: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x1b5354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1b5358: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1B5358u;
    {
        const bool branch_taken_0x1b5358 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5358u;
        // 0x1b535c: 0x8c8d003c  lw          $t5, 0x3C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5358) {
            ctx->pc = 0x1B538Cu;
            goto label_1b538c;
        }
    }
    ctx->pc = 0x1B5360u;
label_1b5360:
    // 0x1b5360: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x1b5360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1b5364: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1b5364u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1b5368: 0xadac0000  sw          $t4, 0x0($t5)
    ctx->pc = 0x1b5368u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 12));
    // 0x1b536c: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1b536cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1b5370: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x1b5370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1b5374: 0xad8d0004  sw          $t5, 0x4($t4)
    ctx->pc = 0x1b5374u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 13));
    // 0x1b5378: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x1b5378u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x1b537c: 0x8d6f0040  lw          $t7, 0x40($t3)
    ctx->pc = 0x1b537cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 64)));
    // 0x1b5380: 0x14f782b  sltu        $t7, $t2, $t7
    ctx->pc = 0x1b5380u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1b5384: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1B5384u;
    {
        const bool branch_taken_0x1b5384 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5384u;
        // 0x1b5388: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5384) {
            ctx->pc = 0x1B5360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5360;
        }
    }
    ctx->pc = 0x1B538Cu;
label_1b538c:
    // 0x1b538c: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x1b538cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1b5390: 0x50ac0007  beql        $a1, $t4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5390u;
    {
        const bool branch_taken_0x1b5390 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 12));
        if (branch_taken_0x1b5390) {
            ctx->pc = 0x1B5394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5390u;
            // 0x1b5394: 0x956e0044  lhu         $t6, 0x44($t3) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B53B0u;
            goto label_1b53b0;
        }
    }
    ctx->pc = 0x1B5398u;
    // 0x1b5398: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x1b5398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1b539c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x1b539cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b53a0: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1b53a0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x1b53a4: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x1b53a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b53a8: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1b53a8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x1b53ac: 0x956e0044  lhu         $t6, 0x44($t3)
    ctx->pc = 0x1b53acu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 68)));
label_1b53b0:
    // 0x1b53b0: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x1b53b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b53b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b53b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b53b8: 0xa4ae0008  sh          $t6, 0x8($a1)
    ctx->pc = 0x1b53b8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 14));
    // 0x1b53bc: 0x956f0048  lhu         $t7, 0x48($t3)
    ctx->pc = 0x1b53bcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 72)));
    // 0x1b53c0: 0xa4af000a  sh          $t7, 0xA($a1)
    ctx->pc = 0x1b53c0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 15));
    // 0x1b53c4: 0x806d4fc  j           func_1B53F0
    ctx->pc = 0x1B53C4u;
    ctx->pc = 0x1B53C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B53C4u;
    // 0x1b53c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B53F0u;
    sub_001B53F0_0x1b53f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B53CCu;
    // 0x1b53cc: 0x0  nop
    ctx->pc = 0x1b53ccu;
    // NOP
    ctx->pc = 0x1b53d0u;
}
