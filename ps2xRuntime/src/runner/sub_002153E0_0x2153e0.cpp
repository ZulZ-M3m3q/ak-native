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

// Function: sub_002153E0
// Address: 0x2153e0 - 0x215508
void sub_002153E0_0x2153e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002153E0_0x2153e0");
#endif

    switch (ctx->pc) {
        case 0x215410u: goto label_215410;
        case 0x215428u: goto label_215428;
        case 0x215438u: goto label_215438;
        case 0x215488u: goto label_215488;
        case 0x2154e4u: goto label_2154e4;
        default: break;
    }

    ctx->pc = 0x2153e0u;

    // 0x2153e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2153e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2153e4: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x2153e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x2153e8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2153e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2153ec: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2153ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153f0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2153f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2153f4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2153f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2153f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2153f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2153fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2153fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215400: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x215400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x215404: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x215404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x215408: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x215408u;
    SET_GPR_U32(ctx, 31, 0x215410u);
    ctx->pc = 0x21540Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215408u;
    // 0x21540c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x215408u, 0x215410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215410u;
label_215410:
    // 0x215410: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x215410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215414: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x215414u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215418: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x215418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21541c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21541cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215420: 0xc0854ba  jal         func_2152E8
    ctx->pc = 0x215420u;
    SET_GPR_U32(ctx, 31, 0x215428u);
    ctx->pc = 0x215424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215420u;
    // 0x215424: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2152E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2152E8u, 0x215420u, 0x215428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215428u;
label_215428:
    // 0x215428: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x215428u;
    {
        const bool branch_taken_0x215428 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x21542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215428u;
        // 0x21542c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215428) {
            ctx->pc = 0x215438u;
            goto label_215438;
        }
    }
    ctx->pc = 0x215430u;
    // 0x215430: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x215430u;
    SET_GPR_U32(ctx, 31, 0x215438u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x215430u, 0x215438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215438u;
label_215438:
    // 0x215438: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x215438u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21543c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x21543cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x215440: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x215440u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x215444: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x215444u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x215448: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x215448u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21544c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x21544cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215450: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x215450u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215454: 0x3e00008  jr          $ra
    ctx->pc = 0x215454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215454u;
        // 0x215458: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21545Cu;
    // 0x21545c: 0x0  nop
    ctx->pc = 0x21545cu;
    // NOP
    // 0x215460: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x215460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x215464: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x215464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x215468: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x215468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21546c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21546cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215470: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x215470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x215474: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x215474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215478: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x215478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21547c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x21547cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215480: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x215480u;
    SET_GPR_U32(ctx, 31, 0x215488u);
    ctx->pc = 0x215484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215480u;
    // 0x215484: 0x3c0508ca  lui         $a1, 0x8CA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2250 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x215480u, 0x215488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215488u;
label_215488:
    // 0x215488: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x215488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21548c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x21548cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x215490: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x215490u;
    {
        const bool branch_taken_0x215490 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x215490) {
            ctx->pc = 0x215494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215490u;
            // 0x215494: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215498u;
            goto label_215498;
        }
    }
    ctx->pc = 0x215498u;
label_215498:
    // 0x215498: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x215498u;
    {
        const bool branch_taken_0x215498 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x21549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215498u;
        // 0x21549c: 0x3c0308ca  lui         $v1, 0x8CA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2250 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215498) {
            ctx->pc = 0x2154F0u;
            goto label_2154f0;
        }
    }
    ctx->pc = 0x2154A0u;
    // 0x2154a0: 0x3c0508ca  lui         $a1, 0x8CA
    ctx->pc = 0x2154a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2250 << 16));
    // 0x2154a4: 0x430019  multu       $v0, $v1
    ctx->pc = 0x2154a4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2154a8: 0x3012  mflo        $a2
    ctx->pc = 0x2154a8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x2154ac: 0x1810  mfhi        $v1
    ctx->pc = 0x2154acu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2154b0: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x2154b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x2154b4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2154b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2154b8: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x2154b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x2154bc: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x2154bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x2154c0: 0x223182f  dsubu       $v1, $s1, $v1
    ctx->pc = 0x2154c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) - GPR_U64(ctx, 3));
    // 0x2154c4: 0x31178  dsll        $v0, $v1, 5
    ctx->pc = 0x2154c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 5);
    // 0x2154c8: 0x43102f  dsubu       $v0, $v0, $v1
    ctx->pc = 0x2154c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 3));
    // 0x2154cc: 0x221b8  dsll        $a0, $v0, 6
    ctx->pc = 0x2154ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << 6);
    // 0x2154d0: 0x82202f  dsubu       $a0, $a0, $v0
    ctx->pc = 0x2154d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) - GPR_U64(ctx, 2));
    // 0x2154d4: 0x420f8  dsll        $a0, $a0, 3
    ctx->pc = 0x2154d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 3);
    // 0x2154d8: 0x83202d  daddu       $a0, $a0, $v1
    ctx->pc = 0x2154d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 3));
    // 0x2154dc: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x2154DCu;
    SET_GPR_U32(ctx, 31, 0x2154E4u);
    ctx->pc = 0x2154E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2154DCu;
    // 0x2154e0: 0x421b8  dsll        $a0, $a0, 6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x2154DCu, 0x2154E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2154E4u;
label_2154e4:
    // 0x2154e4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2154e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2154e8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2154e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2154ec: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2154ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2154f0:
    // 0x2154f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2154f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2154f4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2154f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2154f8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2154f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2154fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2154fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215500: 0x3e00008  jr          $ra
    ctx->pc = 0x215500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215500u;
        // 0x215504: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215508u;
}
