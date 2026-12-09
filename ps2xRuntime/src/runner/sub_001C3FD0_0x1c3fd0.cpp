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

// Function: sub_001C3FD0
// Address: 0x1c3fd0 - 0x1c4178
void sub_001C3FD0_0x1c3fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3FD0_0x1c3fd0");
#endif

    switch (ctx->pc) {
        case 0x1c4050u: goto label_1c4050;
        case 0x1c4114u: goto label_1c4114;
        case 0x1c4140u: goto label_1c4140;
        case 0x1c4170u: goto label_1c4170;
        default: break;
    }

    ctx->pc = 0x1c3fd0u;

    // 0x1c3fd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c3fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c3fd4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c3fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c3fd8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c3fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1c3fdc: 0x25ef3c80  addiu       $t7, $t7, 0x3C80
    ctx->pc = 0x1c3fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
    // 0x1c3fe0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c3fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1c3fe4: 0x314a0004  andi        $t2, $t2, 0x4
    ctx->pc = 0x1c3fe4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)4);
    // 0x1c3fe8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c3fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1c3fec: 0xe88023  subu        $s0, $a3, $t0
    ctx->pc = 0x1c3fecu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1c3ff0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c3ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1c3ff4: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x1c3ff4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
    // 0x1c3ff8: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1c3ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1c3ffc: 0x26313c40  addiu       $s1, $s1, 0x3C40
    ctx->pc = 0x1c3ffcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15424));
    // 0x1c4000: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1c4000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1c4004: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1c4004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4008: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c4008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c400c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c400cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4010: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1c4010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1c4014: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x1c4014u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4018: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1c4018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1c401c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1c401cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4020: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c4020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c4024: 0x8df40014  lw          $s4, 0x14($t7)
    ctx->pc = 0x1c4024u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x1c4028: 0x8c95000c  lw          $s5, 0xC($a0)
    ctx->pc = 0x1c4028u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c402c: 0x948d0016  lhu         $t5, 0x16($a0)
    ctx->pc = 0x1c402cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x1c4030: 0x2907021  addu        $t6, $s4, $s0
    ctx->pc = 0x1c4030u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1c4034: 0x108102  srl         $s0, $s0, 4
    ctx->pc = 0x1c4034u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
    // 0x1c4038: 0xadee0014  sw          $t6, 0x14($t7)
    ctx->pc = 0x1c4038u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 14));
    // 0x1c403c: 0x31ad0004  andi        $t5, $t5, 0x4
    ctx->pc = 0x1c403cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
    // 0x1c4040: 0xdf02b  sltu        $fp, $zero, $t5
    ctx->pc = 0x1c4040u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1c4044: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c4044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4048: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x1C4048u;
    SET_GPR_U32(ctx, 31, 0x1C4050u);
    ctx->pc = 0x1C404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4048u;
    // 0x1c404c: 0xafaa0000  sw          $t2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x1C4048u, 0x1C4050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4050u;
label_1c4050:
    // 0x1c4050: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c4050u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c4054: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x1c4054u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
    // 0x1c4058: 0x35efd020  ori         $t7, $t7, 0xD020
    ctx->pc = 0x1c4058u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53280);
    // 0x1c405c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1c405cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1c4060: 0xadf00000  sw          $s0, 0x0($t7)
    ctx->pc = 0x1c4060u;
    runtime->Store32(rdram, ctx, 0x1000D020u, GPR_U32(ctx, 16)); // MMIO: 0x1000d020
    // 0x1c4064: 0x28e7024  and         $t6, $s4, $t6
    ctx->pc = 0x1c4064u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) & GPR_U64(ctx, 14));
    // 0x1c4068: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1c4068u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1c406c: 0x26ac0048  addiu       $t4, $s5, 0x48
    ctx->pc = 0x1c406cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 21), 72));
    // 0x1c4070: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c4070u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c4074: 0x35add080  ori         $t5, $t5, 0xD080
    ctx->pc = 0x1c4074u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53376);
    // 0x1c4078: 0x35efd010  ori         $t7, $t7, 0xD010
    ctx->pc = 0x1c4078u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53264);
    // 0x1c407c: 0x26a80040  addiu       $t0, $s5, 0x40
    ctx->pc = 0x1c407cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    // 0x1c4080: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1c4080u;
    runtime->Store32(rdram, ctx, 0x1000D010u, GPR_U32(ctx, 14)); // MMIO: 0x1000d010
    // 0x1c4084: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1c4084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1c4088: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x1c4088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    // 0x1c408c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1c408cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4090: 0x324f3fff  andi        $t7, $s2, 0x3FFF
    ctx->pc = 0x1c4090u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16383);
    // 0x1c4094: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1c4094u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1c4098: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1c4098u;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 15)); // MMIO: 0x1000d080
    // 0x1c409c: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x1c409cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
    // 0x1c40a0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c40a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c40a4: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x1c40a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c40a8: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1c40a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c40ac: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c40acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c40b0: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x1c40b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
    // 0x1c40b4: 0x18d400b  movn        $t0, $t4, $t5
    ctx->pc = 0x1c40b4u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 12));
    // 0x1c40b8: 0x240d0100  addiu       $t5, $zero, 0x100
    ctx->pc = 0x1c40b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c40bc: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x1c40bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x1c40c0: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x1c40c0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x1c40c4: 0x2727823  subu        $t7, $s3, $s2
    ctx->pc = 0x1c40c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1c40c8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x1c40c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x1c40cc: 0x1f49821  addu        $s3, $t7, $s4
    ctx->pc = 0x1c40ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1c40d0: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x1c40d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x1c40d4: 0x12c00026  beqz        $s6, . + 4 + (0x26 << 2)
    ctx->pc = 0x1C40D4u;
    {
        const bool branch_taken_0x1c40d4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C40D4u;
        // 0x1c40d8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c40d4) {
            ctx->pc = 0x1C4170u;
            goto label_1c4170;
        }
    }
    ctx->pc = 0x1C40DCu;
    // 0x1c40dc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c40dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c40e0: 0x12cf000c  beq         $s6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C40E0u;
    {
        const bool branch_taken_0x1c40e0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 15));
        ctx->pc = 0x1C40E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C40E0u;
        // 0x1c40e4: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c40e0) {
            ctx->pc = 0x1C4114u;
            goto label_1c4114;
        }
    }
    ctx->pc = 0x1C40E8u;
    // 0x1c40e8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c40e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c40ec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c40ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c40f0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c40f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c40f4: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c40f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c40f8: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1c40f8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c40fc: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1c40fcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c4100: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1c4100u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c4104: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c4104u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c4108: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c4108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c410c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C410Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C410Cu;
        // 0x1c4110: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C410Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4114u;
label_1c4114:
    // 0x1c4114: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1c4114u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4118: 0x26ae0058  addiu       $t6, $s5, 0x58
    ctx->pc = 0x1c4118u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), 88));
    // 0x1c411c: 0x26af0050  addiu       $t7, $s5, 0x50
    ctx->pc = 0x1c411cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x1c4120: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1c4120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1c4124: 0x1cd780b  movn        $t7, $t6, $t5
    ctx->pc = 0x1c4124u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x1c4128: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1c4128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c412c: 0xdde80000  ld          $t0, 0x0($t7)
    ctx->pc = 0x1c412cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c4130: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c4130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4134: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c4134u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4138: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x1c4138u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c413c: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x1c413cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
label_1c4140:
    // 0x1c4140: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c4140u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4144: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c4144u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c4148: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c4148u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c414c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c414cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4150: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c4150u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c4154: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1c4154u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c4158: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1c4158u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c415c: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1c415cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c4160: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c4160u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c4164: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c4164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c4168: 0x806599c  j           func_196670
    ctx->pc = 0x1C4168u;
    ctx->pc = 0x1C416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4168u;
    // 0x1c416c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196670u, 0x1C4168u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C4170u;
label_1c4170:
    // 0x1c4170: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1C4170u;
    {
        const bool branch_taken_0x1c4170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4170u;
        // 0x1c4174: 0xdd080000  ld          $t0, 0x0($t0) (Delay Slot)
        SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4170) {
            ctx->pc = 0x1C4140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4140;
        }
    }
    ctx->pc = 0x1C4178u;
}
