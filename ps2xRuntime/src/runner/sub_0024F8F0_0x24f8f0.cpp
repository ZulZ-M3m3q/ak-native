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

// Function: sub_0024F8F0
// Address: 0x24f8f0 - 0x24fb00
void sub_0024F8F0_0x24f8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F8F0_0x24f8f0");
#endif

    switch (ctx->pc) {
        case 0x24f93cu: goto label_24f93c;
        case 0x24f948u: goto label_24f948;
        case 0x24f990u: goto label_24f990;
        case 0x24f998u: goto label_24f998;
        case 0x24f9d8u: goto label_24f9d8;
        case 0x24f9e4u: goto label_24f9e4;
        case 0x24fa28u: goto label_24fa28;
        case 0x24fa70u: goto label_24fa70;
        case 0x24fa98u: goto label_24fa98;
        case 0x24fae0u: goto label_24fae0;
        default: break;
    }

    ctx->pc = 0x24f8f0u;

    // 0x24f8f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x24f8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x24f8f4: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x24f8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x24f8f8: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x24f8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x24f8fc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x24f8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x24f900: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24f900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f904: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24f904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f908: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x24f908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x24f90c: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x24f90cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x24f910: 0x5c10002  bgez        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x24F910u;
    {
        const bool branch_taken_0x24f910 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x24F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F910u;
        // 0x24f914: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f910) {
            ctx->pc = 0x24F91Cu;
            goto label_24f91c;
        }
    }
    ctx->pc = 0x24F918u;
    // 0x24f918: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x24f918u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
label_24f91c:
    // 0x24f91c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x24f91cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24f920: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x24f920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x24f924: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x24f924u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x24f928: 0x5c20001  bltzl       $t6, . + 4 + (0x1 << 2)
    ctx->pc = 0x24F928u;
    {
        const bool branch_taken_0x24f928 = (GPR_S64(ctx, 14) < 0);
        if (branch_taken_0x24f928) {
            ctx->pc = 0x24F92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24F928u;
            // 0x24f92c: 0xade00008  sw          $zero, 0x8($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24F930u;
            goto label_24f930;
        }
    }
    ctx->pc = 0x24F930u;
label_24f930:
    // 0x24f930: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24f930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f934: 0xc093502  jal         func_24D408
    ctx->pc = 0x24F934u;
    SET_GPR_U32(ctx, 31, 0x24F93Cu);
    ctx->pc = 0x24F938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F934u;
    // 0x24f938: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D408u, 0x24F934u, 0x24F93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F93Cu;
label_24f93c:
    // 0x24f93c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24f93cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f940: 0xc093502  jal         func_24D408
    ctx->pc = 0x24F940u;
    SET_GPR_U32(ctx, 31, 0x24F948u);
    ctx->pc = 0x24F944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F940u;
    // 0x24f944: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D408u, 0x24F940u, 0x24F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F948u;
label_24f948:
    // 0x24f948: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x24f948u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24f94c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x24f94cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24f950: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x24f950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24f954: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24f954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24f958: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x24f958u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x24f95c: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x24f95cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24f960: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x24f960u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x24f964: 0x3e00008  jr          $ra
    ctx->pc = 0x24F964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F964u;
        // 0x24f968: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F96Cu;
    // 0x24f96c: 0x0  nop
    ctx->pc = 0x24f96cu;
    // NOP
    // 0x24f970: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24f970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f974: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x24f974u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x24f978: 0x91cc7198  lbu         $t4, 0x7198($t6)
    ctx->pc = 0x24f978u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)FAST_READ8(0x377198u));
    // 0x24f97c: 0x8dedfff4  lw          $t5, -0xC($t7)
    ctx->pc = 0x24f97cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x24f980: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x24f980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x24f984: 0xa1ec0000  sb          $t4, 0x0($t7)
    ctx->pc = 0x24f984u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x24f988: 0x3e00008  jr          $ra
    ctx->pc = 0x24F988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F988u;
        // 0x24f98c: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F990u;
label_24f990:
    // 0x24f990: 0x3e00008  jr          $ra
    ctx->pc = 0x24F990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F990u;
        // 0x24f994: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F998u;
label_24f998:
    // 0x24f998: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f99c: 0xc77821  addu        $t7, $a2, $a3
    ctx->pc = 0x24f99cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x24f9a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f9a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f9a8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24f9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24f9ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x24f9acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f9b0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24f9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24f9b4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24f9b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f9b8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24f9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24f9bc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x24f9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x24f9c0: 0x8c930000  lw          $s3, 0x0($a0)
    ctx->pc = 0x24f9c0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f9c4: 0x8e72fff4  lw          $s2, -0xC($s3)
    ctx->pc = 0x24f9c4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294967284)));
    // 0x24f9c8: 0x24f782b  sltu        $t7, $s2, $t7
    ctx->pc = 0x24f9c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24f9cc: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x24F9CCu;
    {
        const bool branch_taken_0x24f9cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9CCu;
        // 0x24f9d0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f9cc) {
            ctx->pc = 0x24FA00u;
            goto label_24fa00;
        }
    }
    ctx->pc = 0x24F9D4u;
    // 0x24f9d4: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x24f9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_24f9d8:
    // 0x24f9d8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24f9d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f9dc: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x24F9DCu;
    SET_GPR_U32(ctx, 31, 0x24F9E4u);
    ctx->pc = 0x24F9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F9DCu;
    // 0x24f9e0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x24F9DCu, 0x24F9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F9E4u;
label_24f9e4:
    // 0x24f9e4: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x24f9e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f9e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F9E8u;
    {
        const bool branch_taken_0x24f9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9E8u;
        // 0x24f9ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f9e8) {
            ctx->pc = 0x24FA04u;
            goto label_24fa04;
        }
    }
    ctx->pc = 0x24F9F0u;
    // 0x24f9f0: 0x2117821  addu        $t7, $s0, $s1
    ctx->pc = 0x24f9f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x24f9f4: 0x24f782b  sltu        $t7, $s2, $t7
    ctx->pc = 0x24f9f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24f9f8: 0x11e0fff7  beqz        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x24F9F8u;
    {
        const bool branch_taken_0x24f9f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9F8u;
        // 0x24f9fc: 0x2702021  addu        $a0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f9f8) {
            ctx->pc = 0x24F9D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f9d8;
        }
    }
    ctx->pc = 0x24FA00u;
label_24fa00:
    // 0x24fa00: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x24fa00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24fa04:
    // 0x24fa04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24fa04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fa08: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x24fa08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa0c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24fa0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24fa10: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24fa10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fa14: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24fa14u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24fa18: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24fa18u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fa1c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x24fa1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24fa20: 0x3e00008  jr          $ra
    ctx->pc = 0x24FA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FA20u;
        // 0x24fa24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FA28u;
label_24fa28:
    // 0x24fa28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24fa28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24fa2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fa2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fa30: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x24fa30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24fa34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fa34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fa38: 0x8ca7fff4  lw          $a3, -0xC($a1)
    ctx->pc = 0x24fa38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x24fa3c: 0x8093e66  j           func_24F998
    ctx->pc = 0x24FA3Cu;
    ctx->pc = 0x24FA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA3Cu;
    // 0x24fa40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F998u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_24f998;
    ctx->pc = 0x24FA44u;
    // 0x24fa44: 0x0  nop
    ctx->pc = 0x24fa44u;
    // NOP
    // 0x24fa48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24fa48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24fa4c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24fa4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24fa50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24fa50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24fa54: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24fa54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24fa58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24fa58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa5c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24fa5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24fa60: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24fa60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa64: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24fa64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa68: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24FA68u;
    SET_GPR_U32(ctx, 31, 0x24FA70u);
    ctx->pc = 0x24FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA68u;
    // 0x24fa6c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24FA68u, 0x24FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA70u;
label_24fa70:
    // 0x24fa70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24fa70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa74: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24fa74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24fa78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24fa78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24fa7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24fa80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24fa80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24fa84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fa88: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24fa88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fa8c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24fa8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa90: 0x8093e66  j           func_24F998
    ctx->pc = 0x24FA90u;
    ctx->pc = 0x24FA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA90u;
    // 0x24fa94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F998u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_24f998;
    ctx->pc = 0x24FA98u;
label_24fa98:
    // 0x24fa98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24fa98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24fa9c: 0x57600  sll         $t6, $a1, 24
    ctx->pc = 0x24fa9cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x24faa0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x24faa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x24faa4: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x24faa4u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
    // 0x24faa8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x24faa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x24faac: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x24faacu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fab0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24fab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24fab4: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x24fab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fab8: 0xa3ae0000  sb          $t6, 0x0($sp)
    ctx->pc = 0x24fab8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x24fabc: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x24fabcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fac0: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x24fac0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24fac4: 0x8e0dfff4  lw          $t5, -0xC($s0)
    ctx->pc = 0x24fac4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967284)));
    // 0x24fac8: 0x2062021  addu        $a0, $s0, $a2
    ctx->pc = 0x24fac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x24facc: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x24faccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x24fad0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24FAD0u;
    {
        const bool branch_taken_0x24fad0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FAD0u;
        // 0x24fad4: 0x1a63023  subu        $a2, $t5, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fad0) {
            ctx->pc = 0x24FAE8u;
            goto label_24fae8;
        }
    }
    ctx->pc = 0x24FAD8u;
    // 0x24fad8: 0xc07fee6  jal         func_1FFB98
    ctx->pc = 0x24FAD8u;
    SET_GPR_U32(ctx, 31, 0x24FAE0u);
    ctx->pc = 0x1FFB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB98u, 0x24FAD8u, 0x24FAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FAE0u;
label_24fae0:
    // 0x24fae0: 0x507823  subu        $t7, $v0, $s0
    ctx->pc = 0x24fae0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x24fae4: 0x1e2880b  movn        $s1, $t7, $v0
    ctx->pc = 0x24fae4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
label_24fae8:
    // 0x24fae8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24fae8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24faec: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x24faecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24faf0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x24faf0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24faf4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24faf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24faf8: 0x3e00008  jr          $ra
    ctx->pc = 0x24FAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FAF8u;
        // 0x24fafc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FB00u;
}
