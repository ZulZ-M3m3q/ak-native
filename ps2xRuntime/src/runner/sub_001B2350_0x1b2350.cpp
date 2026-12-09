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

// Function: sub_001B2350
// Address: 0x1b2350 - 0x1b24d0
void sub_001B2350_0x1b2350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2350_0x1b2350");
#endif

    switch (ctx->pc) {
        case 0x1b2378u: goto label_1b2378;
        case 0x1b23c8u: goto label_1b23c8;
        case 0x1b2428u: goto label_1b2428;
        case 0x1b2440u: goto label_1b2440;
        case 0x1b2460u: goto label_1b2460;
        case 0x1b2464u: goto label_1b2464;
        case 0x1b2488u: goto label_1b2488;
        case 0x1b2490u: goto label_1b2490;
        case 0x1b2498u: goto label_1b2498;
        case 0x1b24c0u: goto label_1b24c0;
        default: break;
    }

    ctx->pc = 0x1b2350u;

    // 0x1b2350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b2350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b2354: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b2354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b2358: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b2358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b235c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b235cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b2360: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b2360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2364: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b2364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b2368: 0x3c0508ca  lui         $a1, 0x8CA
    ctx->pc = 0x1b2368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2250 << 16));
    // 0x1b236c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1b236cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2370: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x1B2370u;
    SET_GPR_U32(ctx, 31, 0x1B2378u);
    ctx->pc = 0x1B2374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2370u;
    // 0x1b2374: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x1B2370u, 0x1B2378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2378u;
label_1b2378:
    // 0x1b2378: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b2378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b237c: 0x3c0f08ca  lui         $t7, 0x8CA
    ctx->pc = 0x1b237cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)2250 << 16));
    // 0x1b2380: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1b2380u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1b2384: 0x3c0508ca  lui         $a1, 0x8CA
    ctx->pc = 0x1b2384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2250 << 16));
    // 0x1b2388: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B2388u;
    {
        const bool branch_taken_0x1b2388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2388u;
        // 0x1b238c: 0x4f0019  multu       $v0, $t7 (Delay Slot)
        { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2388) {
            ctx->pc = 0x1B2394u;
            goto label_1b2394;
        }
    }
    ctx->pc = 0x1B2390u;
    // 0x1b2390: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1b2390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1b2394:
    // 0x1b2394: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B2394u;
    {
        const bool branch_taken_0x1b2394 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2394u;
        // 0x1b2398: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2394) {
            ctx->pc = 0x1B23D8u;
            goto label_1b23d8;
        }
    }
    ctx->pc = 0x1B239Cu;
    // 0x1b239c: 0x70000830  pmfhl.lw    $at
    ctx->pc = 0x1b239cu;
    SET_GPR_VEC(ctx, 1, PS2_PMFHL_LW(ctx));
    // 0x1b23a0: 0x20782d  daddu       $t7, $at, $zero
    ctx->pc = 0x1b23a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 1) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b23a4: 0x22f702f  dsubu       $t6, $s1, $t7
    ctx->pc = 0x1b23a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) - GPR_U64(ctx, 15));
    // 0x1b23a8: 0xe7978  dsll        $t7, $t6, 5
    ctx->pc = 0x1b23a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) << 5);
    // 0x1b23ac: 0x1ee782f  dsubu       $t7, $t7, $t6
    ctx->pc = 0x1b23acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) - GPR_U64(ctx, 14));
    // 0x1b23b0: 0xf21b8  dsll        $a0, $t7, 6
    ctx->pc = 0x1b23b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) << 6);
    // 0x1b23b4: 0x8f202f  dsubu       $a0, $a0, $t7
    ctx->pc = 0x1b23b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) - GPR_U64(ctx, 15));
    // 0x1b23b8: 0x420f8  dsll        $a0, $a0, 3
    ctx->pc = 0x1b23b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 3);
    // 0x1b23bc: 0x8e202d  daddu       $a0, $a0, $t6
    ctx->pc = 0x1b23bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 14));
    // 0x1b23c0: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x1B23C0u;
    SET_GPR_U32(ctx, 31, 0x1B23C8u);
    ctx->pc = 0x1B23C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B23C0u;
    // 0x1b23c4: 0x421b8  dsll        $a0, $a0, 6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x1B23C0u, 0x1B23C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B23C8u;
label_1b23c8:
    // 0x1b23c8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b23c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b23cc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1b23ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1b23d0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1b23d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1b23d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b23d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b23d8:
    // 0x1b23d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b23d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b23dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b23dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b23e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b23e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b23e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B23E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B23E4u;
        // 0x1b23e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B23E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B23ECu;
    // 0x1b23ec: 0x0  nop
    ctx->pc = 0x1b23ecu;
    // NOP
    // 0x1b23f0: 0x3c0f08ca  lui         $t7, 0x8CA
    ctx->pc = 0x1b23f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)2250 << 16));
    // 0x1b23f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b23f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b23f8: 0xaf0019  multu       $a1, $t7
    ctx->pc = 0x1b23f8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 5) * (uint64_t)GPR_U32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b23fc: 0x708f0019  multu1      $zero, $a0, $t7
    ctx->pc = 0x1b23fcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 15); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b2400: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b2400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b2404: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b2404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b2408: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x1b2408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x1b240c: 0x70000830  pmfhl.lw    $at
    ctx->pc = 0x1b240cu;
    SET_GPR_VEC(ctx, 1, PS2_PMFHL_LW(ctx));
    // 0x1b2410: 0x70200ba9  pcpyud      $at, $at, $zero
    ctx->pc = 0x1b2410u;
    SET_GPR_VEC(ctx, 1, _mm_unpackhi_epi64(GPR_VEC(ctx, 1), GPR_VEC(ctx, 0)));
    // 0x1b2414: 0x20802d  daddu       $s0, $at, $zero
    ctx->pc = 0x1b2414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 1) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2418: 0x70000830  pmfhl.lw    $at
    ctx->pc = 0x1b2418u;
    SET_GPR_VEC(ctx, 1, PS2_PMFHL_LW(ctx));
    // 0x1b241c: 0x20202d  daddu       $a0, $at, $zero
    ctx->pc = 0x1b241cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 1) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2420: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x1B2420u;
    SET_GPR_U32(ctx, 31, 0x1B2428u);
    ctx->pc = 0x1B2424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2420u;
    // 0x1b2424: 0x34a54240  ori         $a1, $a1, 0x4240 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16960);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x1B2420u, 0x1B2428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2428u;
label_1b2428:
    // 0x1b2428: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x1b2428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1b242c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b242cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b2430: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b2430u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2434: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b2434u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2438: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2438u;
        // 0x1b243c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2440u;
label_1b2440:
    // 0x1b2440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b2440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b2444: 0x4707a  dsrl        $t6, $a0, 1
    ctx->pc = 0x1b2444u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) >> 1);
    // 0x1b2448: 0x308d0001  andi        $t5, $a0, 0x1
    ctx->pc = 0x1b2448u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1b244c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b244cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b2450: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B2450u;
    {
        const bool branch_taken_0x1b2450 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1B2454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2450u;
        // 0x1b2454: 0x1ae6825  or          $t5, $t5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2450) {
            ctx->pc = 0x1B2488u;
            goto label_1b2488;
        }
    }
    ctx->pc = 0x1B2458u;
    // 0x1b2458: 0xc07d95c  jal         func_1F6570
    ctx->pc = 0x1B2458u;
    SET_GPR_U32(ctx, 31, 0x1B2460u);
    ctx->pc = 0x1F6570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6570u, 0x1B2458u, 0x1B2460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2460u;
label_1b2460:
    // 0x1b2460: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1b2460u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1b2464:
    // 0x1b2464: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b2464u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b2468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b2468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b246c: 0x25efbc10  addiu       $t7, $t7, -0x43F0
    ctx->pc = 0x1b246cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949904));
    // 0x1b2470: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1b2470u;
    { uint32_t bits = FAST_READ32(0x37BC10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2474: 0x0  nop
    ctx->pc = 0x1b2474u;
    // NOP
    // 0x1b2478: 0x0  nop
    ctx->pc = 0x1b2478u;
    // NOP
    // 0x1b247c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1b247cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1b2480: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2480u;
        // 0x1b2484: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2488u;
label_1b2488:
    // 0x1b2488: 0xc07d95c  jal         func_1F6570
    ctx->pc = 0x1B2488u;
    SET_GPR_U32(ctx, 31, 0x1B2490u);
    ctx->pc = 0x1B248Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2488u;
    // 0x1b248c: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6570u, 0x1B2488u, 0x1B2490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2490u;
label_1b2490:
    // 0x1b2490: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1B2490u;
    {
        const bool branch_taken_0x1b2490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2490u;
        // 0x1b2494: 0x46000040  add.s       $f1, $f0, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2490) {
            ctx->pc = 0x1B2464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2464;
        }
    }
    ctx->pc = 0x1B2498u;
label_1b2498:
    // 0x1b2498: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b2498u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b249c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b249cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b24a0: 0x25efbc14  addiu       $t7, $t7, -0x43EC
    ctx->pc = 0x1b24a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949908));
    // 0x1b24a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b24a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b24a8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1b24a8u;
    { uint32_t bits = FAST_READ32(0x37BC14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b24ac: 0x0  nop
    ctx->pc = 0x1b24acu;
    // NOP
    // 0x1b24b0: 0x0  nop
    ctx->pc = 0x1b24b0u;
    // NOP
    // 0x1b24b4: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x1b24b4u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x1b24b8: 0xc07d98e  jal         func_1F6638
    ctx->pc = 0x1B24B8u;
    SET_GPR_U32(ctx, 31, 0x1B24C0u);
    ctx->pc = 0x1B24BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B24B8u;
    // 0x1b24bc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6638u, 0x1B24B8u, 0x1B24C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B24C0u;
label_1b24c0:
    // 0x1b24c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b24c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b24c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B24C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B24C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B24C4u;
        // 0x1b24c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B24C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B24CCu;
    // 0x1b24cc: 0x0  nop
    ctx->pc = 0x1b24ccu;
    // NOP
    ctx->pc = 0x1b24d0u;
}
