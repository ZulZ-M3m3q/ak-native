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

// Function: sub_001EE280
// Address: 0x1ee280 - 0x1ee3f0
void sub_001EE280_0x1ee280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE280_0x1ee280");
#endif

    switch (ctx->pc) {
        case 0x1ee2ccu: goto label_1ee2cc;
        case 0x1ee2f0u: goto label_1ee2f0;
        case 0x1ee300u: goto label_1ee300;
        case 0x1ee344u: goto label_1ee344;
        case 0x1ee348u: goto label_1ee348;
        case 0x1ee368u: goto label_1ee368;
        case 0x1ee374u: goto label_1ee374;
        case 0x1ee38cu: goto label_1ee38c;
        case 0x1ee398u: goto label_1ee398;
        case 0x1ee3a8u: goto label_1ee3a8;
        case 0x1ee3c0u: goto label_1ee3c0;
        case 0x1ee3d4u: goto label_1ee3d4;
        case 0x1ee3dcu: goto label_1ee3dc;
        case 0x1ee3e4u: goto label_1ee3e4;
        case 0x1ee3ecu: goto label_1ee3ec;
        default: break;
    }

    ctx->pc = 0x1ee280u;

    // 0x1ee280: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ee280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ee284: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1ee284u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1ee288: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1ee288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1ee28c: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x1ee28cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
    // 0x1ee290: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1ee290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1ee294: 0x25ee000c  addiu       $t6, $t7, 0xC
    ctx->pc = 0x1ee294u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1ee298: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1ee298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x1ee29c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ee29cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee2a0: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1ee2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1ee2a4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ee2a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee2a8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ee2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ee2ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ee2acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee2b0: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1ee2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1ee2b4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ee2b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee2b8: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x1ee2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x1ee2bc: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x1ee2bcu;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x1ee2c0: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x1ee2c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ee2c4: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1ee2c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1ee2c8: 0xaded0008  sw          $t5, 0x8($t7)
    ctx->pc = 0x1ee2c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
label_1ee2cc:
    // 0x1ee2cc: 0x8e0c0008  lw          $t4, 0x8($s0)
    ctx->pc = 0x1ee2ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ee2d0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1ee2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ee2d4: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x1ee2d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1ee2d8: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x1ee2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1ee2dc: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x1ee2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
    // 0x1ee2e0: 0x8daefff4  lw          $t6, -0xC($t5)
    ctx->pc = 0x1ee2e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x1ee2e4: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x1ee2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x1ee2e8: 0xc085cbc  jal         func_2172F0
    ctx->pc = 0x1EE2E8u;
    SET_GPR_U32(ctx, 31, 0x1EE2F0u);
    ctx->pc = 0x1EE2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE2E8u;
    // 0x1ee2ec: 0xafae0024  sw          $t6, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x1EE2E8u, 0x1EE2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE2F0u;
label_1ee2f0:
    // 0x1ee2f0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1ee2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ee2f4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1ee2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ee2f8: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x1EE2F8u;
    SET_GPR_U32(ctx, 31, 0x1EE300u);
    ctx->pc = 0x1EE2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE2F8u;
    // 0x1ee2fc: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x1EE2F8u, 0x1EE300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE300u;
label_1ee300:
    // 0x1ee300: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE300u;
    {
        const bool branch_taken_0x1ee300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE300u;
        // 0x1ee304: 0x2c4f0001  sltiu       $t7, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee300) {
            ctx->pc = 0x1EE318u;
            goto label_1ee318;
        }
    }
    ctx->pc = 0x1EE308u;
    // 0x1ee308: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x1ee308u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee30c: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x1ee30cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ee310: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x1ee310u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1ee314: 0x2c4f0001  sltiu       $t7, $v0, 0x1
    ctx->pc = 0x1ee314u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1ee318:
    // 0x1ee318: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ee318u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ee31c: 0x24f9024  and         $s2, $s2, $t7
    ctx->pc = 0x1ee31cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x1ee320: 0x2e2f0005  sltiu       $t7, $s1, 0x5
    ctx->pc = 0x1ee320u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ee324: 0x15e0ffe9  bnez        $t7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1EE324u;
    {
        const bool branch_taken_0x1ee324 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE324u;
        // 0x1ee328: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee324) {
            ctx->pc = 0x1EE2CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee2cc;
        }
    }
    ctx->pc = 0x1EE32Cu;
    // 0x1ee32c: 0x324f00ff  andi        $t7, $s2, 0xFF
    ctx->pc = 0x1ee32cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1ee330: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1EE330u;
    {
        const bool branch_taken_0x1ee330 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE330u;
        // 0x1ee334: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee330) {
            ctx->pc = 0x1EE368u;
            goto label_1ee368;
        }
    }
    ctx->pc = 0x1EE338u;
    // 0x1ee338: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1ee338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ee33c: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x1EE33Cu;
    SET_GPR_U32(ctx, 31, 0x1EE344u);
    ctx->pc = 0x1EE340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE33Cu;
    // 0x1ee340: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x1EE33Cu, 0x1EE344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE344u;
label_1ee344:
    // 0x1ee344: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1ee344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1ee348:
    // 0x1ee348: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1ee348u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ee34c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1ee34cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ee350: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1ee350u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee354: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1ee354u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ee358: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1ee358u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ee35c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1ee35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1ee360: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE360u;
        // 0x1ee364: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE368u;
label_1ee368:
    // 0x1ee368: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ee368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee36c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x1ee36cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee370: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1ee370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1ee374:
    // 0x1ee374: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x1ee374u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1ee378: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ee378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee37c: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x1ee37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x1ee380: 0xcf3021  addu        $a2, $a2, $t7
    ctx->pc = 0x1ee380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x1ee384: 0xc09425a  jal         func_250968
    ctx->pc = 0x1EE384u;
    SET_GPR_U32(ctx, 31, 0x1EE38Cu);
    ctx->pc = 0x1EE388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE384u;
    // 0x1ee388: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250968u, 0x1EE384u, 0x1EE38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE38Cu;
label_1ee38c:
    // 0x1ee38c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ee38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee390: 0xc0939e4  jal         func_24E790
    ctx->pc = 0x1EE390u;
    SET_GPR_U32(ctx, 31, 0x1EE398u);
    ctx->pc = 0x1EE394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE390u;
    // 0x1ee394: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E790u, 0x1EE390u, 0x1EE398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE398u;
label_1ee398:
    // 0x1ee398: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ee398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee39c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ee39cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3a0: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EE3A0u;
    SET_GPR_U32(ctx, 31, 0x1EE3A8u);
    ctx->pc = 0x1EE3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE3A0u;
    // 0x1ee3a4: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EE3A0u, 0x1EE3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE3A8u;
label_1ee3a8:
    // 0x1ee3a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ee3a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ee3ac: 0x2e0f0006  sltiu       $t7, $s0, 0x6
    ctx->pc = 0x1ee3acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ee3b0: 0x55e0fff0  bnel        $t7, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1EE3B0u;
    {
        const bool branch_taken_0x1ee3b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee3b0) {
            ctx->pc = 0x1EE3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE3B0u;
            // 0x1ee3b4: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee374;
        }
    }
    ctx->pc = 0x1EE3B8u;
    // 0x1ee3b8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1EE3B8u;
    {
        const bool branch_taken_0x1ee3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE3B8u;
        // 0x1ee3bc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee3b8) {
            ctx->pc = 0x1EE348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee348;
        }
    }
    ctx->pc = 0x1EE3C0u;
label_1ee3c0:
    // 0x1ee3c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ee3c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ee3c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee3c8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ee3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee3cc: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EE3CCu;
    SET_GPR_U32(ctx, 31, 0x1EE3D4u);
    ctx->pc = 0x1EE3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE3CCu;
    // 0x1ee3d0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EE3CCu, 0x1EE3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE3D4u;
label_1ee3d4:
    // 0x1ee3d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE3D4u;
    {
        const bool branch_taken_0x1ee3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE3D4u;
        // 0x1ee3d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee3d4) {
            ctx->pc = 0x1EE3E4u;
            goto label_1ee3e4;
        }
    }
    ctx->pc = 0x1EE3DCu;
label_1ee3dc:
    // 0x1ee3dc: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EE3DCu;
    SET_GPR_U32(ctx, 31, 0x1EE3E4u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EE3DCu, 0x1EE3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE3E4u;
label_1ee3e4:
    // 0x1ee3e4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EE3E4u;
    SET_GPR_U32(ctx, 31, 0x1EE3ECu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EE3E4u, 0x1EE3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE3ECu;
label_1ee3ec:
    // 0x1ee3ec: 0x0  nop
    ctx->pc = 0x1ee3ecu;
    // NOP
    ctx->pc = 0x1ee3f0u;
}
