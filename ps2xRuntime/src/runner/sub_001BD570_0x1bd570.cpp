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

// Function: sub_001BD570
// Address: 0x1bd570 - 0x1bd748
void sub_001BD570_0x1bd570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD570_0x1bd570");
#endif

    switch (ctx->pc) {
        case 0x1bd5b8u: goto label_1bd5b8;
        case 0x1bd5d8u: goto label_1bd5d8;
        case 0x1bd65cu: goto label_1bd65c;
        case 0x1bd668u: goto label_1bd668;
        case 0x1bd6ccu: goto label_1bd6cc;
        case 0x1bd72cu: goto label_1bd72c;
        case 0x1bd738u: goto label_1bd738;
        default: break;
    }

    ctx->pc = 0x1bd570u;

    // 0x1bd570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bd570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bd574: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bd574u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1bd578: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bd578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bd57c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bd57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bd580: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bd580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bd584: 0x25f04580  addiu       $s0, $t7, 0x4580
    ctx->pc = 0x1bd584u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1bd588: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bd588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bd58c: 0x261100a0  addiu       $s1, $s0, 0xA0
    ctx->pc = 0x1bd58cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x1bd590: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bd590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1bd594: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1bd594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd598: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bd598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bd59c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1bd59cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd5a0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bd5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1bd5a4: 0x8e0f00a0  lw          $t7, 0xA0($s0)
    ctx->pc = 0x1bd5a4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E4620u));
    // 0x1bd5a8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD5A8u;
    {
        const bool branch_taken_0x1bd5a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD5A8u;
        // 0x1bd5ac: 0x26150068  addiu       $s5, $s0, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd5a8) {
            ctx->pc = 0x1BD5BCu;
            goto label_1bd5bc;
        }
    }
    ctx->pc = 0x1BD5B0u;
    // 0x1bd5b0: 0xc070882  jal         func_1C2208
    ctx->pc = 0x1BD5B0u;
    SET_GPR_U32(ctx, 31, 0x1BD5B8u);
    ctx->pc = 0x1BD5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD5B0u;
    // 0x1bd5b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2208u, 0x1BD5B0u, 0x1BD5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD5B8u;
label_1bd5b8:
    // 0x1bd5b8: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x1bd5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
label_1bd5bc:
    // 0x1bd5bc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1bd5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bd5c0: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1bd5c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1bd5c4: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1bd5c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1bd5c8: 0x15ee005b  bne         $t7, $t6, . + 4 + (0x5B << 2)
    ctx->pc = 0x1BD5C8u;
    {
        const bool branch_taken_0x1bd5c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BD5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD5C8u;
        // 0x1bd5cc: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd5c8) {
            ctx->pc = 0x1BD738u;
            goto label_1bd738;
        }
    }
    ctx->pc = 0x1BD5D0u;
    // 0x1bd5d0: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1bd5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1bd5d4: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1bd5d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1bd5d8:
    // 0x1bd5d8: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1bd5d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1bd5dc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bd5dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1bd5e0: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1bd5e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x1bd5e4: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1bd5e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1bd5e8: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1bd5e8u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bd5ec: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1bd5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
    // 0x1bd5f0: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1bd5f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1bd5f4: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bd5f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1bd5f8: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bd5f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1bd5fc: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1bd5fcu;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
    // 0x1bd600: 0x7e640000  sq          $a0, 0x0($s3)
    ctx->pc = 0x1bd600u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 4));
    // 0x1bd604: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1bd604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bd608: 0x26740010  addiu       $s4, $s3, 0x10
    ctx->pc = 0x1bd608u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1bd60c: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1bd60cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x1bd610: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1bd610u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x1bd614: 0x8eae0004  lw          $t6, 0x4($s5)
    ctx->pc = 0x1bd614u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1bd618: 0x11c00025  beqz        $t6, . + 4 + (0x25 << 2)
    ctx->pc = 0x1BD618u;
    {
        const bool branch_taken_0x1bd618 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD618u;
        // 0x1bd61c: 0x26b30004  addiu       $s3, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd618) {
            ctx->pc = 0x1BD6B0u;
            goto label_1bd6b0;
        }
    }
    ctx->pc = 0x1BD620u;
    // 0x1bd620: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bd620u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1bd624: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1bd624u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1bd628: 0x8df13c94  lw          $s1, 0x3C94($t7)
    ctx->pc = 0x1bd628u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1bd62c: 0x25ced3f0  addiu       $t6, $t6, -0x2C10
    ctx->pc = 0x1bd62cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956016));
    // 0x1bd630: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x1bd630u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x1bd634: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1bd634u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1bd638: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x1bd638u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x1bd63c: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1bd63cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1bd640: 0x26103d00  addiu       $s0, $s0, 0x3D00
    ctx->pc = 0x1bd640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15616));
    // 0x1bd644: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1bd644u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bd648: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x1bd648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1bd64c: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1bd64cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1bd650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bd650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd654: 0xc06cdc8  jal         func_1B3720
    ctx->pc = 0x1BD654u;
    SET_GPR_U32(ctx, 31, 0x1BD65Cu);
    ctx->pc = 0x1BD658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD654u;
    // 0x1bd658: 0xae2e0000  sw          $t6, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3720u, 0x1BD654u, 0x1BD65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD65Cu;
label_1bd65c:
    // 0x1bd65c: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x1bd65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1bd660: 0xc06cdb8  jal         func_1B36E0
    ctx->pc = 0x1BD660u;
    SET_GPR_U32(ctx, 31, 0x1BD668u);
    ctx->pc = 0x1BD664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD660u;
    // 0x1bd664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36E0u, 0x1BD660u, 0x1BD668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD668u;
label_1bd668:
    // 0x1bd668: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1bd668u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1bd66c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1bd66cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1bd670: 0xda180100  lqc2        $vf24, 0x100($s0)
    ctx->pc = 0x1bd670u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1bd674: 0xda190110  lqc2        $vf25, 0x110($s0)
    ctx->pc = 0x1bd674u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 272)));
    // 0x1bd678: 0xda1a0120  lqc2        $vf26, 0x120($s0)
    ctx->pc = 0x1bd678u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 288)));
    // 0x1bd67c: 0xda1b0130  lqc2        $vf27, 0x130($s0)
    ctx->pc = 0x1bd67cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x1bd680: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1bd680u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1bd684: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1bd684u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1bd688: 0xfa3c0010  sqc2        $vf28, 0x10($s1)
    ctx->pc = 0x1bd688u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1bd68c: 0xfa3d0020  sqc2        $vf29, 0x20($s1)
    ctx->pc = 0x1bd68cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1bd690: 0xfa3e0030  sqc2        $vf30, 0x30($s1)
    ctx->pc = 0x1bd690u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1bd694: 0xfa3f0040  sqc2        $vf31, 0x40($s1)
    ctx->pc = 0x1bd694u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1bd698: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1bd698u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1bd69c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1bd69cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1bd6a0: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1bd6a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1bd6a4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bd6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1bd6a8: 0xadf13c94  sw          $s1, 0x3C94($t7)
    ctx->pc = 0x1bd6a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x1bd6ac: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1bd6acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_1bd6b0:
    // 0x1bd6b0: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x1bd6b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1bd6b4: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1bd6b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1bd6b8: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1bd6b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1bd6bc: 0x15ee001b  bne         $t7, $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BD6BCu;
    {
        const bool branch_taken_0x1bd6bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BD6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD6BCu;
        // 0x1bd6c0: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd6bc) {
            ctx->pc = 0x1BD72Cu;
            goto label_1bd72c;
        }
    }
    ctx->pc = 0x1BD6C4u;
    // 0x1bd6c4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1bd6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1bd6c8: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1bd6c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1bd6cc:
    // 0x1bd6cc: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1bd6ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1bd6d0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bd6d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1bd6d4: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1bd6d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x1bd6d8: 0x1ee6825  or          $t5, $t7, $t6
    ctx->pc = 0x1bd6d8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1bd6dc: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1bd6dcu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bd6e0: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1bd6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
    // 0x1bd6e4: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1bd6e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1bd6e8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bd6e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1bd6ec: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bd6ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1bd6f0: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1bd6f0u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
    // 0x1bd6f4: 0x7e8d0000  sq          $t5, 0x0($s4)
    ctx->pc = 0x1bd6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 13));
    // 0x1bd6f8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1bd6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bd6fc: 0x26820010  addiu       $v0, $s4, 0x10
    ctx->pc = 0x1bd6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1bd700: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bd700u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd704: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1bd704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x1bd708: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bd708u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bd70c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1bd70cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x1bd710: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bd710u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bd714: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bd714u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd718: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bd718u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bd71c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1bd71cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bd720: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bd720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bd724: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD724u;
        // 0x1bd728: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD72Cu;
label_1bd72c:
    // 0x1bd72c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bd72cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1bd730: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1BD730u;
    {
        const bool branch_taken_0x1bd730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD730u;
        // 0x1bd734: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd730) {
            ctx->pc = 0x1BD6CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd6cc;
        }
    }
    ctx->pc = 0x1BD738u;
label_1bd738:
    // 0x1bd738: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bd738u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1bd73c: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x1BD73Cu;
    {
        const bool branch_taken_0x1bd73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD73Cu;
        // 0x1bd740: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd73c) {
            ctx->pc = 0x1BD5D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd5d8;
        }
    }
    ctx->pc = 0x1BD744u;
    // 0x1bd744: 0x0  nop
    ctx->pc = 0x1bd744u;
    // NOP
    ctx->pc = 0x1bd748u;
}
