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

// Function: sub_00122928
// Address: 0x122928 - 0x122d98
void sub_00122928_0x122928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122928_0x122928");
#endif

    switch (ctx->pc) {
        case 0x122970u: goto label_122970;
        case 0x122978u: goto label_122978;
        case 0x12298cu: goto label_12298c;
        case 0x1229a8u: goto label_1229a8;
        case 0x122a0cu: goto label_122a0c;
        case 0x122a20u: goto label_122a20;
        case 0x122bc8u: goto label_122bc8;
        case 0x122bd4u: goto label_122bd4;
        case 0x122be0u: goto label_122be0;
        case 0x122c00u: goto label_122c00;
        case 0x122c78u: goto label_122c78;
        case 0x122cd0u: goto label_122cd0;
        case 0x122d04u: goto label_122d04;
        case 0x122d80u: goto label_122d80;
        default: break;
    }

    ctx->pc = 0x122928u;

label_122928:
    // 0x122928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x122928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12292c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12292cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122930: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x122930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x122934: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x122934u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x122938: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x122938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12293c: 0x8e2018  mult        $a0, $a0, $t6
    ctx->pc = 0x12293cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x122940: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x122940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x122944: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x122944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x122948: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x122948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12294c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x12294cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122950: 0x8deca080  lw          $t4, -0x5F80($t7)
    ctx->pc = 0x122950u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
    // 0x122954: 0x8d8d0040  lw          $t5, 0x40($t4)
    ctx->pc = 0x122954u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 64)));
    // 0x122958: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x122958u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x12295c: 0x25f080b0  addiu       $s0, $t7, -0x7F50
    ctx->pc = 0x12295cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294934704));
    // 0x122960: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x122960u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x122964: 0x261200dc  addiu       $s2, $s0, 0xDC
    ctx->pc = 0x122964u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
    // 0x122968: 0x1a48821  addu        $s1, $t5, $a0
    ctx->pc = 0x122968u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x12296c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12296cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_122970:
    // 0x122970: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x122970u;
    SET_GPR_U32(ctx, 31, 0x122978u);
    ctx->pc = 0x122974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122970u;
    // 0x122974: 0x2624018c  addiu       $a0, $s1, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x122970u, 0x122978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122978u;
label_122978:
    // 0x122978: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x122978u;
    {
        const bool branch_taken_0x122978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x122978) {
            ctx->pc = 0x12297Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122978u;
            // 0x12297c: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1229A8u;
            goto label_1229a8;
        }
    }
    ctx->pc = 0x122980u;
    // 0x122980: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x122980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x122984: 0x25f3ffd3  addiu       $s3, $t7, -0x2D
    ctx->pc = 0x122984u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967251));
    // 0x122988: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x122988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_12298c:
    // 0x12298c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12298cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122990: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x122990u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122994: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x122994u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122998: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x122998u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12299c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12299cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1229a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1229A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1229A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1229A0u;
        // 0x1229a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1229A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1229A8u;
label_1229a8:
    // 0x1229a8: 0x212782a  slt         $t7, $s0, $s2
    ctx->pc = 0x1229a8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1229ac: 0x15e0fff0  bnez        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1229ACu;
    {
        const bool branch_taken_0x1229ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1229B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1229ACu;
        // 0x1229b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1229ac) {
            ctx->pc = 0x122970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122970;
        }
    }
    ctx->pc = 0x1229B4u;
    // 0x1229b4: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1229B4u;
    {
        const bool branch_taken_0x1229b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1229B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1229B4u;
        // 0x1229b8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1229b4) {
            ctx->pc = 0x12298Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12298c;
        }
    }
    ctx->pc = 0x1229BCu;
    // 0x1229bc: 0x0  nop
    ctx->pc = 0x1229bcu;
    // NOP
    // 0x1229c0: 0x8f8f86a8  lw          $t7, -0x7958($gp)
    ctx->pc = 0x1229c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936232)));
    // 0x1229c4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1229C4u;
    {
        const bool branch_taken_0x1229c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1229C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1229C4u;
        // 0x1229c8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1229c4) {
            ctx->pc = 0x1229D4u;
            goto label_1229d4;
        }
    }
    ctx->pc = 0x1229CCu;
    // 0x1229cc: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x1229ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1229d0: 0x8dee00bc  lw          $t6, 0xBC($t7)
    ctx->pc = 0x1229d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 188)));
label_1229d4:
    // 0x1229d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1229D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1229D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1229D4u;
        // 0x1229d8: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1229D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1229DCu;
    // 0x1229dc: 0x0  nop
    ctx->pc = 0x1229dcu;
    // NOP
    // 0x1229e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1229e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1229e4: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x1229e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1229e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1229e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1229ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1229ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1229f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1229f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1229f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1229f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1229f8: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x1229f8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x1229fc: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1229FCu;
    {
        const bool branch_taken_0x1229fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x122A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1229FCu;
        // 0x122a00: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1229fc) {
            ctx->pc = 0x122A0Cu;
            goto label_122a0c;
        }
    }
    ctx->pc = 0x122A04u;
    // 0x122a04: 0xc048a4a  jal         func_122928
    ctx->pc = 0x122A04u;
    SET_GPR_U32(ctx, 31, 0x122A0Cu);
    ctx->pc = 0x122928u;
    goto label_122928;
    ctx->pc = 0x122A0Cu;
label_122a0c:
    // 0x122a0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x122a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x122a10: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x122a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122a14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122a14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122a18: 0x3e00008  jr          $ra
    ctx->pc = 0x122A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A18u;
        // 0x122a1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122A20u;
label_122a20:
    // 0x122a20: 0x8ced0000  lw          $t5, 0x0($a3)
    ctx->pc = 0x122a20u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x122a24: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122a24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122a28: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x122a28u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x122a2c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x122A2Cu;
    {
        const bool branch_taken_0x122a2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A2Cu;
        // 0x122a30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122a2c) {
            ctx->pc = 0x122A48u;
            goto label_122a48;
        }
    }
    ctx->pc = 0x122A34u;
    // 0x122a34: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x122a34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x122a38: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x122a38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x122a3c: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x122a3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x122a40: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x122a40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x122a44: 0x8dc7012c  lw          $a3, 0x12C($t6)
    ctx->pc = 0x122a44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 300)));
label_122a48:
    // 0x122a48: 0x28ef0000  slti        $t7, $a3, 0x0
    ctx->pc = 0x122a48u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x122a4c: 0xf380b  movn        $a3, $zero, $t7
    ctx->pc = 0x122a4cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x122a50: 0x28ee2710  slti        $t6, $a3, 0x2710
    ctx->pc = 0x122a50u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10000) ? 1 : 0);
    // 0x122a54: 0x240f270f  addiu       $t7, $zero, 0x270F
    ctx->pc = 0x122a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x122a58: 0x1ee380a  movz        $a3, $t7, $t6
    ctx->pc = 0x122a58u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 15));
    // 0x122a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x122A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A5Cu;
        // 0x122a60: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122A64u;
    // 0x122a64: 0x0  nop
    ctx->pc = 0x122a64u;
    // NOP
    // 0x122a68: 0x8cec0000  lw          $t4, 0x0($a3)
    ctx->pc = 0x122a68u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x122a6c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122a70: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x122a70u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x122a74: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x122A74u;
    {
        const bool branch_taken_0x122a74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A74u;
        // 0x122a78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122a74) {
            ctx->pc = 0x122AA4u;
            goto label_122aa4;
        }
    }
    ctx->pc = 0x122A7Cu;
    // 0x122a7c: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x122a7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x122a80: 0x240e0046  addiu       $t6, $zero, 0x46
    ctx->pc = 0x122a80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x122a84: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x122A84u;
    {
        const bool branch_taken_0x122a84 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x122a84) {
            ctx->pc = 0x122A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122A84u;
            // 0x122a88: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x122A8Cu;
            goto label_122a8c;
        }
    }
    ctx->pc = 0x122A8Cu;
label_122a8c:
    // 0x122a8c: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x122a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x122a90: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x122a90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x122a94: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x122a94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x122a98: 0x8de7012c  lw          $a3, 0x12C($t7)
    ctx->pc = 0x122a98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 300)));
    // 0x122a9c: 0xee001a  div         $zero, $a3, $t6
    ctx->pc = 0x122a9cu;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x122aa0: 0x3812  mflo        $a3
    ctx->pc = 0x122aa0u;
    SET_GPR_U64(ctx, 7, ctx->lo);
label_122aa4:
    // 0x122aa4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x122aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122aa8: 0x7702a  slt         $t6, $zero, $a3
    ctx->pc = 0x122aa8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x122aac: 0x1ee380a  movz        $a3, $t7, $t6
    ctx->pc = 0x122aacu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 15));
    // 0x122ab0: 0x28ed0065  slti        $t5, $a3, 0x65
    ctx->pc = 0x122ab0u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x122ab4: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x122ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x122ab8: 0x1ed380a  movz        $a3, $t7, $t5
    ctx->pc = 0x122ab8u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 15));
    // 0x122abc: 0x3e00008  jr          $ra
    ctx->pc = 0x122ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122ABCu;
        // 0x122ac0: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122AC4u;
    // 0x122ac4: 0x0  nop
    ctx->pc = 0x122ac4u;
    // NOP
    // 0x122ac8: 0x8ced0000  lw          $t5, 0x0($a3)
    ctx->pc = 0x122ac8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x122acc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122accu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122ad0: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x122ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x122ad4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x122AD4u;
    {
        const bool branch_taken_0x122ad4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122AD4u;
        // 0x122ad8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ad4) {
            ctx->pc = 0x122AF0u;
            goto label_122af0;
        }
    }
    ctx->pc = 0x122ADCu;
    // 0x122adc: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x122adcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x122ae0: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x122ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x122ae4: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x122ae4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x122ae8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x122ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x122aec: 0x8dc70134  lw          $a3, 0x134($t6)
    ctx->pc = 0x122aecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 308)));
label_122af0:
    // 0x122af0: 0x28ef0000  slti        $t7, $a3, 0x0
    ctx->pc = 0x122af0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x122af4: 0xf380b  movn        $a3, $zero, $t7
    ctx->pc = 0x122af4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x122af8: 0x28ee2710  slti        $t6, $a3, 0x2710
    ctx->pc = 0x122af8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10000) ? 1 : 0);
    // 0x122afc: 0x240f270f  addiu       $t7, $zero, 0x270F
    ctx->pc = 0x122afcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x122b00: 0x1ee380a  movz        $a3, $t7, $t6
    ctx->pc = 0x122b00u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 15));
    // 0x122b04: 0x3e00008  jr          $ra
    ctx->pc = 0x122B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122B04u;
        // 0x122b08: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122B0Cu;
    // 0x122b0c: 0x0  nop
    ctx->pc = 0x122b0cu;
    // NOP
    // 0x122b10: 0x8cec0000  lw          $t4, 0x0($a3)
    ctx->pc = 0x122b10u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x122b14: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122b14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122b18: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x122b18u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x122b1c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x122B1Cu;
    {
        const bool branch_taken_0x122b1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122B1Cu;
        // 0x122b20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122b1c) {
            ctx->pc = 0x122B4Cu;
            goto label_122b4c;
        }
    }
    ctx->pc = 0x122B24u;
    // 0x122b24: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x122b24u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x122b28: 0x240e0032  addiu       $t6, $zero, 0x32
    ctx->pc = 0x122b28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x122b2c: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x122B2Cu;
    {
        const bool branch_taken_0x122b2c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x122b2c) {
            ctx->pc = 0x122B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122B2Cu;
            // 0x122b30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x122B34u;
            goto label_122b34;
        }
    }
    ctx->pc = 0x122B34u;
label_122b34:
    // 0x122b34: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x122b34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x122b38: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x122b38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x122b3c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x122b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x122b40: 0x8de70134  lw          $a3, 0x134($t7)
    ctx->pc = 0x122b40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 308)));
    // 0x122b44: 0xee001a  div         $zero, $a3, $t6
    ctx->pc = 0x122b44u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x122b48: 0x3812  mflo        $a3
    ctx->pc = 0x122b48u;
    SET_GPR_U64(ctx, 7, ctx->lo);
label_122b4c:
    // 0x122b4c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x122b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122b50: 0x7702a  slt         $t6, $zero, $a3
    ctx->pc = 0x122b50u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x122b54: 0x1ee380a  movz        $a3, $t7, $t6
    ctx->pc = 0x122b54u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 15));
    // 0x122b58: 0x28ed0065  slti        $t5, $a3, 0x65
    ctx->pc = 0x122b58u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x122b5c: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x122b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x122b60: 0x1ed380a  movz        $a3, $t7, $t5
    ctx->pc = 0x122b60u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 15));
    // 0x122b64: 0x3e00008  jr          $ra
    ctx->pc = 0x122B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122B64u;
        // 0x122b68: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122B6Cu;
    // 0x122b6c: 0x0  nop
    ctx->pc = 0x122b6cu;
    // NOP
    // 0x122b70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x122b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x122b74: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x122b74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x122b78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x122b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x122b7c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122b80: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x122b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x122b84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x122b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122b88: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x122b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x122b8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x122b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122b90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x122b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x122b94: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x122b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x122b98: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x122b98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122b9c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x122b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x122ba0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x122ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x122ba4: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x122ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x122ba8: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x122BA8u;
    {
        const bool branch_taken_0x122ba8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122BA8u;
        // 0x122bac: 0x8cf20000  lw          $s2, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ba8) {
            ctx->pc = 0x122C14u;
            goto label_122c14;
        }
    }
    ctx->pc = 0x122BB0u;
    // 0x122bb0: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x122bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x122bb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x122bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122bb8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x122bb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122bbc: 0x25f10020  addiu       $s1, $t7, 0x20
    ctx->pc = 0x122bbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x122bc0: 0xc04585c  jal         func_116170
    ctx->pc = 0x122BC0u;
    SET_GPR_U32(ctx, 31, 0x122BC8u);
    ctx->pc = 0x122BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122BC0u;
    // 0x122bc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x122BC0u, 0x122BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122BC8u;
label_122bc8:
    // 0x122bc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x122bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122bcc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x122bccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122bd0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x122bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_122bd4:
    // 0x122bd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x122bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122bd8: 0xc04585c  jal         func_116170
    ctx->pc = 0x122BD8u;
    SET_GPR_U32(ctx, 31, 0x122BE0u);
    ctx->pc = 0x122BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122BD8u;
    // 0x122bdc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x122BD8u, 0x122BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122BE0u;
label_122be0:
    // 0x122be0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x122be0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122be4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x122be4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x122be8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x122be8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x122bec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x122becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122bf0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x122BF0u;
    {
        const bool branch_taken_0x122bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x122BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122BF0u;
        // 0x122bf4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122bf0) {
            ctx->pc = 0x122C04u;
            goto label_122c04;
        }
    }
    ctx->pc = 0x122BF8u;
    // 0x122bf8: 0xc04585c  jal         func_116170
    ctx->pc = 0x122BF8u;
    SET_GPR_U32(ctx, 31, 0x122C00u);
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x122BF8u, 0x122C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122C00u;
label_122c00:
    // 0x122c00: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x122c00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_122c04:
    // 0x122c04: 0x2a6f0003  slti        $t7, $s3, 0x3
    ctx->pc = 0x122c04u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x122c08: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x122C08u;
    {
        const bool branch_taken_0x122c08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x122C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122C08u;
        // 0x122c0c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122c08) {
            ctx->pc = 0x122BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122bd4;
        }
    }
    ctx->pc = 0x122C10u;
    // 0x122c10: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x122c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_122c14:
    // 0x122c14: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x122c14u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x122c18: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x122c18u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122c1c: 0x20b7018  mult        $t6, $s0, $t3
    ctx->pc = 0x122c1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x122c20: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x122c20u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122c24: 0x1a2782a  slt         $t7, $t5, $v0
    ctx->pc = 0x122c24u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x122c28: 0x18f100a  movz        $v0, $t4, $t7
    ctx->pc = 0x122c28u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 12));
    // 0x122c2c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x122C2Cu;
    {
        const bool branch_taken_0x122c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x122c2c) {
            ctx->pc = 0x122C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122C2Cu;
            // 0x122c30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x122C34u;
            goto label_122c34;
        }
    }
    ctx->pc = 0x122C34u;
label_122c34:
    // 0x122c34: 0x1c2001a  div         $zero, $t6, $v0
    ctx->pc = 0x122c34u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x122c38: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x122c38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122c3c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x122c3cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122c40: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x122c40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x122c44: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x122c44u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x122c48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x122c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x122c4c: 0x7012  mflo        $t6
    ctx->pc = 0x122c4cu;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x122c50: 0x8012  mflo        $s0
    ctx->pc = 0x122c50u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x122c54: 0x1ae682a  slt         $t5, $t5, $t6
    ctx->pc = 0x122c54u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x122c58: 0x18d800a  movz        $s0, $t4, $t5
    ctx->pc = 0x122c58u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 12));
    // 0x122c5c: 0x2a0f0065  slti        $t7, $s0, 0x65
    ctx->pc = 0x122c5cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x122c60: 0x16f800a  movz        $s0, $t3, $t7
    ctx->pc = 0x122c60u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 11));
    // 0x122c64: 0xaeb00000  sw          $s0, 0x0($s5)
    ctx->pc = 0x122c64u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
    // 0x122c68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122c68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122c6c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x122c6cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x122c70: 0x3e00008  jr          $ra
    ctx->pc = 0x122C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122C70u;
        // 0x122c74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122C78u;
label_122c78:
    // 0x122c78: 0x8cee0004  lw          $t6, 0x4($a3)
    ctx->pc = 0x122c78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x122c7c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122c80: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x122c80u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x122c84: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x122c84u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122c88: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x122c88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x122c8c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x122C8Cu;
    {
        const bool branch_taken_0x122c8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122C8Cu;
        // 0x122c90: 0xe6900  sll         $t5, $t6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122c8c) {
            ctx->pc = 0x122CACu;
            goto label_122cac;
        }
    }
    ctx->pc = 0x122C94u;
    // 0x122c94: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x122c94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x122c98: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x122c98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x122c9c: 0xee7018  mult        $t6, $a3, $t6
    ctx->pc = 0x122c9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x122ca0: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x122ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x122ca4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x122ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x122ca8: 0x8dec0140  lw          $t4, 0x140($t7)
    ctx->pc = 0x122ca8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
label_122cac:
    // 0x122cac: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x122cacu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x122cb0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x122cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122cb4: 0xc702a  slt         $t6, $zero, $t4
    ctx->pc = 0x122cb4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x122cb8: 0x1ee600a  movz        $t4, $t7, $t6
    ctx->pc = 0x122cb8u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 15));
    // 0x122cbc: 0x298d0006  slti        $t5, $t4, 0x6
    ctx->pc = 0x122cbcu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x122cc0: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x122cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x122cc4: 0x1ed600a  movz        $t4, $t7, $t5
    ctx->pc = 0x122cc4u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 15));
    // 0x122cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x122CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122CC8u;
        // 0x122ccc: 0xacac0000  sw          $t4, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122CD0u;
label_122cd0:
    // 0x122cd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x122cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x122cd4: 0x8cee0000  lw          $t6, 0x0($a3)
    ctx->pc = 0x122cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x122cd8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x122cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x122cdc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122ce0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x122ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x122ce4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x122ce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122ce8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x122ce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122cec: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x122cecu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x122cf0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x122CF0u;
    {
        const bool branch_taken_0x122cf0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122CF0u;
        // 0x122cf4: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122cf0) {
            ctx->pc = 0x122D04u;
            goto label_122d04;
        }
    }
    ctx->pc = 0x122CF8u;
    // 0x122cf8: 0x8de40040  lw          $a0, 0x40($t7)
    ctx->pc = 0x122cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x122cfc: 0xc04542e  jal         func_1150B8
    ctx->pc = 0x122CFCu;
    SET_GPR_U32(ctx, 31, 0x122D04u);
    ctx->pc = 0x122D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122CFCu;
    // 0x122d00: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1150B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1150B8u, 0x122CFCu, 0x122D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122D04u;
label_122d04:
    // 0x122d04: 0x284f0000  slti        $t7, $v0, 0x0
    ctx->pc = 0x122d04u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x122d08: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x122d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122d0c: 0xf100b  movn        $v0, $zero, $t7
    ctx->pc = 0x122d0cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x122d10: 0x284e2710  slti        $t6, $v0, 0x2710
    ctx->pc = 0x122d10u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10000) ? 1 : 0);
    // 0x122d14: 0x240f270f  addiu       $t7, $zero, 0x270F
    ctx->pc = 0x122d14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x122d18: 0x1ee100a  movz        $v0, $t7, $t6
    ctx->pc = 0x122d18u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
    // 0x122d1c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x122d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x122d20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122d20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122d24: 0x3e00008  jr          $ra
    ctx->pc = 0x122D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D24u;
        // 0x122d28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122D2Cu;
    // 0x122d2c: 0x0  nop
    ctx->pc = 0x122d2cu;
    // NOP
    // 0x122d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x122d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x122d34: 0x8ced0000  lw          $t5, 0x0($a3)
    ctx->pc = 0x122d34u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x122d38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x122d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x122d3c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122d40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x122d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x122d44: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x122d44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x122d48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x122d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x122d4c: 0x1ae6818  mult        $t5, $t5, $t6
    ctx->pc = 0x122d4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x122d50: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x122d50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122d54: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x122d54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x122d58: 0x8deca080  lw          $t4, -0x5F80($t7)
    ctx->pc = 0x122d58u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
    // 0x122d5c: 0x24847f10  addiu       $a0, $a0, 0x7F10
    ctx->pc = 0x122d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32528));
    // 0x122d60: 0x8d8f0040  lw          $t7, 0x40($t4)
    ctx->pc = 0x122d60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 64)));
    // 0x122d64: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x122d64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x122d68: 0x8df005a8  lw          $s0, 0x5A8($t7)
    ctx->pc = 0x122d68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1448)));
    // 0x122d6c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x122d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122d70: 0x10702a  slt         $t6, $zero, $s0
    ctx->pc = 0x122d70u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x122d74: 0x1ee800a  movz        $s0, $t7, $t6
    ctx->pc = 0x122d74u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    // 0x122d78: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x122D78u;
    SET_GPR_U32(ctx, 31, 0x122D80u);
    ctx->pc = 0x122D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122D78u;
    // 0x122d7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x122D78u, 0x122D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122D80u;
label_122d80:
    // 0x122d80: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x122d80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x122d84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x122d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122d88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122d88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122d8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x122d8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122d90: 0x3e00008  jr          $ra
    ctx->pc = 0x122D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122D90u;
        // 0x122d94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122D98u;
}
