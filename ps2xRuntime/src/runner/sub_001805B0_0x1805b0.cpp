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

// Function: sub_001805B0
// Address: 0x1805b0 - 0x1806a0
void sub_001805B0_0x1805b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001805B0_0x1805b0");
#endif

    switch (ctx->pc) {
        case 0x180600u: goto label_180600;
        case 0x180610u: goto label_180610;
        default: break;
    }

    ctx->pc = 0x1805b0u;

    // 0x1805b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1805b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1805b4: 0xa4a00006  sh          $zero, 0x6($a1)
    ctx->pc = 0x1805b4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1805b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1805b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1805bc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1805bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1805c0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1805c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1805c4: 0x25efb5a8  addiu       $t7, $t7, -0x4A58
    ctx->pc = 0x1805c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948264));
    // 0x1805c8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1805c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1805cc: 0x48c00  sll         $s1, $a0, 16
    ctx->pc = 0x1805ccu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1805d0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1805d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1805d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1805d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1805d8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1805d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1805dc: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x1805dcu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x1805e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1805e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1805e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1805e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1805e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1805e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1805ec: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x1805ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1805f0: 0xe7b40038  swc1        $f20, 0x38($sp)
    ctx->pc = 0x1805f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1805f4: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x1805f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1805f8: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1805f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1805fc: 0x25f50240  addiu       $s5, $t7, 0x240
    ctx->pc = 0x1805fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
label_180600:
    // 0x180600: 0x117940  sll         $t7, $s1, 5
    ctx->pc = 0x180600u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x180604: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x180604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180608: 0xc0601dc  jal         func_180770
    ctx->pc = 0x180608u;
    SET_GPR_U32(ctx, 31, 0x180610u);
    ctx->pc = 0x18060Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180608u;
    // 0x18060c: 0x1f58021  addu        $s0, $t7, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180770u, 0x180608u, 0x180610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180610u;
label_180610:
    // 0x180610: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x180610u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x180614: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x180614u;
    {
        const bool branch_taken_0x180614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180614u;
        // 0x180618: 0x35ef0007  ori         $t7, $t7, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x180614) {
            ctx->pc = 0x180670u;
            goto label_180670;
        }
    }
    ctx->pc = 0x18061Cu;
    // 0x18061c: 0x860f000a  lh          $t7, 0xA($s0)
    ctx->pc = 0x18061cu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x180620: 0x51f40009  beql        $t7, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x180620u;
    {
        const bool branch_taken_0x180620 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 20));
        if (branch_taken_0x180620) {
            ctx->pc = 0x180624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x180620u;
            // 0x180624: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x180648u;
            goto label_180648;
        }
    }
    ctx->pc = 0x180628u;
    // 0x180628: 0x964f0006  lhu         $t7, 0x6($s2)
    ctx->pc = 0x180628u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x18062c: 0x920e000a  lbu         $t6, 0xA($s0)
    ctx->pc = 0x18062cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x180630: 0x25ed0001  addiu       $t5, $t7, 0x1
    ctx->pc = 0x180630u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x180634: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x180634u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x180638: 0xa64d0006  sh          $t5, 0x6($s2)
    ctx->pc = 0x180638u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x18063c: 0xa1f10028  sb          $s1, 0x28($t7)
    ctx->pc = 0x18063cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 40), (uint8_t)GPR_U32(ctx, 17));
    // 0x180640: 0xa1ee0008  sb          $t6, 0x8($t7)
    ctx->pc = 0x180640u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 8), (uint8_t)GPR_U32(ctx, 14));
    // 0x180644: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x180644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_180648:
    // 0x180648: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x180648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18064c: 0x860f0008  lh          $t7, 0x8($s0)
    ctx->pc = 0x18064cu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x180650: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x180650u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x180654: 0x85d10004  lh          $s1, 0x4($t6)
    ctx->pc = 0x180654u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x180658: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x180658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x18065c: 0x621ffe8  bgez        $s1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x18065Cu;
    {
        const bool branch_taken_0x18065c = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x180660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18065Cu;
        // 0x180660: 0x25f3ffc0  addiu       $s3, $t7, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18065c) {
            ctx->pc = 0x180600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180600;
        }
    }
    ctx->pc = 0x180664u;
    // 0x180664: 0xa64f0004  sh          $t7, 0x4($s2)
    ctx->pc = 0x180664u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 15));
    // 0x180668: 0xe6540000  swc1        $f20, 0x0($s2)
    ctx->pc = 0x180668u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18066c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18066cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_180670:
    // 0x180670: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x180670u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180674: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x180674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180678: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x180678u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18067c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18067cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180680: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x180680u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x180684: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x180684u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180688: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x180688u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18068c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18068cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180690: 0xc7b40038  lwc1        $f20, 0x38($sp)
    ctx->pc = 0x180690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x180694: 0x3e00008  jr          $ra
    ctx->pc = 0x180694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180694u;
        // 0x180698: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18069Cu;
    // 0x18069c: 0x0  nop
    ctx->pc = 0x18069cu;
    // NOP
    ctx->pc = 0x1806a0u;
}
