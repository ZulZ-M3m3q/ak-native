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

// Function: sub_0016F2F0
// Address: 0x16f2f0 - 0x16f388
void sub_0016F2F0_0x16f2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F2F0_0x16f2f0");
#endif

    switch (ctx->pc) {
        case 0x16f33cu: goto label_16f33c;
        case 0x16f370u: goto label_16f370;
        default: break;
    }

    ctx->pc = 0x16f2f0u;

    // 0x16f2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16f2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16f2f4: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x16f2f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f2f8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16f2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16f2fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x16f2fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f300: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x16f300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x16f304: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16f304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f308: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16f308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16f30c: 0x2490000c  addiu       $s0, $a0, 0xC
    ctx->pc = 0x16f30cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x16f310: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16f310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f314: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16f314u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16f318: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x16f318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16f31c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x16f31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16f320: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x16f320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x16f324: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x16f324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16f328: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x16f328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x16f32c: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x16f32cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x16f330: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x16f330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x16f334: 0xc0898b2  jal         func_2262C8
    ctx->pc = 0x16F334u;
    SET_GPR_U32(ctx, 31, 0x16F33Cu);
    ctx->pc = 0x16F338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F334u;
    // 0x16f338: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2262C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2262C8u, 0x16F334u, 0x16F33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F33Cu;
label_16f33c:
    // 0x16f33c: 0x3c0e38e3  lui         $t6, 0x38E3
    ctx->pc = 0x16f33cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)14563 << 16));
    // 0x16f340: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x16f340u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16f344: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16f344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f348: 0x35ce8e39  ori         $t6, $t6, 0x8E39
    ctx->pc = 0x16f348u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)36409);
    // 0x16f34c: 0x104f0006  beq         $v0, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x16F34Cu;
    {
        const bool branch_taken_0x16f34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x16F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F34Cu;
        // 0x16f350: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f34c) {
            ctx->pc = 0x16F368u;
            goto label_16f368;
        }
    }
    ctx->pc = 0x16F354u;
    // 0x16f354: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x16f354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x16f358: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16f358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f35c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x16f35cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x16f360: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x16f360u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x16f364: 0xae2818  mult        $a1, $a1, $t6
    ctx->pc = 0x16f364u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_16f368:
    // 0x16f368: 0xc05bbc4  jal         func_16EF10
    ctx->pc = 0x16F368u;
    SET_GPR_U32(ctx, 31, 0x16F370u);
    ctx->pc = 0x16EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EF10u, 0x16F368u, 0x16F370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F370u;
label_16f370:
    // 0x16f370: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16f370u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f374: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x16f374u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16f378: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16f378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f37c: 0x3e00008  jr          $ra
    ctx->pc = 0x16F37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F37Cu;
        // 0x16f380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F384u;
    // 0x16f384: 0x0  nop
    ctx->pc = 0x16f384u;
    // NOP
    ctx->pc = 0x16f388u;
}
