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

// Function: sub_0023A4D8
// Address: 0x23a4d8 - 0x23a5f0
void sub_0023A4D8_0x23a4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A4D8_0x23a4d8");
#endif

    switch (ctx->pc) {
        case 0x23a514u: goto label_23a514;
        case 0x23a51cu: goto label_23a51c;
        case 0x23a52cu: goto label_23a52c;
        case 0x23a564u: goto label_23a564;
        case 0x23a568u: goto label_23a568;
        case 0x23a574u: goto label_23a574;
        case 0x23a598u: goto label_23a598;
        case 0x23a5a0u: goto label_23a5a0;
        case 0x23a5b0u: goto label_23a5b0;
        case 0x23a5d0u: goto label_23a5d0;
        case 0x23a5d8u: goto label_23a5d8;
        case 0x23a5e8u: goto label_23a5e8;
        default: break;
    }

    ctx->pc = 0x23a4d8u;

    // 0x23a4d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23a4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23a4dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23a4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a4e0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x23a4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x23a4e4: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x23a4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x23a4e8: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x23a4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x23a4ec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23a4ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a4f0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x23a4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x23a4f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x23a4f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a4f8: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x23a4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x23a4fc: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x23a4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x23a500: 0x8cb10004  lw          $s1, 0x4($a1)
    ctx->pc = 0x23a500u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23a504: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x23a504u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23a508: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x23A508u;
    {
        const bool branch_taken_0x23a508 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A508u;
        // 0x23a50c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a508) {
            ctx->pc = 0x23A534u;
            goto label_23a534;
        }
    }
    ctx->pc = 0x23A510u;
    // 0x23a510: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23a510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23a514:
    // 0x23a514: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23A514u;
    SET_GPR_U32(ctx, 31, 0x23A51Cu);
    ctx->pc = 0x23A518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A514u;
    // 0x23a518: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23A514u, 0x23A51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A51Cu;
label_23a51c:
    // 0x23a51c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23a51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23a520: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x23A520u;
    {
        const bool branch_taken_0x23a520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A520u;
        // 0x23a524: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a520) {
            ctx->pc = 0x23A5E8u;
            goto label_23a5e8;
        }
    }
    ctx->pc = 0x23A528u;
    // 0x23a528: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x23a528u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23a52c:
    // 0x23a52c: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x23A52Cu;
    {
        const bool branch_taken_0x23a52c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A52Cu;
        // 0x23a530: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a52c) {
            ctx->pc = 0x23A514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a514;
        }
    }
    ctx->pc = 0x23A534u;
label_23a534:
    // 0x23a534: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x23A534u;
    {
        const bool branch_taken_0x23a534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A534u;
        // 0x23a538: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a534) {
            ctx->pc = 0x23A5A0u;
            goto label_23a5a0;
        }
    }
    ctx->pc = 0x23A53Cu;
    // 0x23a53c: 0x8e8f0004  lw          $t7, 0x4($s4)
    ctx->pc = 0x23a53cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x23a540: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x23a540u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x23a544: 0x162e0014  bne         $s1, $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x23A544u;
    {
        const bool branch_taken_0x23a544 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 14));
        ctx->pc = 0x23A548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A544u;
        // 0x23a548: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a544) {
            ctx->pc = 0x23A598u;
            goto label_23a598;
        }
    }
    ctx->pc = 0x23A54Cu;
    // 0x23a54c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x23a54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a550: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x23a550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23a554: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x23a554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a558: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23a558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a55c: 0xc08e8de  jal         func_23A378
    ctx->pc = 0x23A55Cu;
    SET_GPR_U32(ctx, 31, 0x23A564u);
    ctx->pc = 0x23A560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A55Cu;
    // 0x23a560: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A378u, 0x23A55Cu, 0x23A564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A564u;
label_23a564:
    // 0x23a564: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x23a564u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23a568:
    // 0x23a568: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x23a568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a56c: 0xae6e0000  sw          $t6, 0x0($s3)
    ctx->pc = 0x23a56cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
    // 0x23a570: 0xa26f0004  sb          $t7, 0x4($s3)
    ctx->pc = 0x23a570u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 15));
label_23a574:
    // 0x23a574: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x23a574u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a578: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x23a578u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23a57c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x23a57cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x23a580: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x23a580u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23a584: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x23a584u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x23a588: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x23a588u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23a58c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x23a58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x23a590: 0x3e00008  jr          $ra
    ctx->pc = 0x23A590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A590u;
        // 0x23a594: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A598u;
label_23a598:
    // 0x23a598: 0xc085c38  jal         func_2170E0
    ctx->pc = 0x23A598u;
    SET_GPR_U32(ctx, 31, 0x23A5A0u);
    ctx->pc = 0x23A59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A598u;
    // 0x23a59c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170E0u, 0x23A598u, 0x23A5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A5A0u;
label_23a5a0:
    // 0x23a5a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23a5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a5a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23a5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5a8: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23A5A8u;
    SET_GPR_U32(ctx, 31, 0x23A5B0u);
    ctx->pc = 0x23A5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A5A8u;
    // 0x23a5ac: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23A5A8u, 0x23A5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A5B0u;
label_23a5b0:
    // 0x23a5b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23a5b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23a5b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23A5B4u;
    {
        const bool branch_taken_0x23a5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A5B4u;
        // 0x23a5b8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a5b4) {
            ctx->pc = 0x23A5D8u;
            goto label_23a5d8;
        }
    }
    ctx->pc = 0x23A5BCu;
    // 0x23a5bc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23a5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23a5c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x23a5c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5c4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23a5c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5c8: 0xc08e8de  jal         func_23A378
    ctx->pc = 0x23A5C8u;
    SET_GPR_U32(ctx, 31, 0x23A5D0u);
    ctx->pc = 0x23A5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A5C8u;
    // 0x23a5cc: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A378u, 0x23A5C8u, 0x23A5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A5D0u;
label_23a5d0:
    // 0x23a5d0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x23A5D0u;
    {
        const bool branch_taken_0x23a5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A5D0u;
        // 0x23a5d4: 0x8fae0010  lw          $t6, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a5d0) {
            ctx->pc = 0x23A568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a568;
        }
    }
    ctx->pc = 0x23A5D8u;
label_23a5d8:
    // 0x23a5d8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23a5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a5dc: 0xa2600004  sb          $zero, 0x4($s3)
    ctx->pc = 0x23a5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x23a5e0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x23A5E0u;
    {
        const bool branch_taken_0x23a5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A5E0u;
        // 0x23a5e4: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a5e0) {
            ctx->pc = 0x23A574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a574;
        }
    }
    ctx->pc = 0x23A5E8u;
label_23a5e8:
    // 0x23a5e8: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x23A5E8u;
    {
        const bool branch_taken_0x23a5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A5E8u;
        // 0x23a5ec: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a5e8) {
            ctx->pc = 0x23A52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a52c;
        }
    }
    ctx->pc = 0x23A5F0u;
}
