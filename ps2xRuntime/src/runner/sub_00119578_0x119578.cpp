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

// Function: sub_00119578
// Address: 0x119578 - 0x119700
void sub_00119578_0x119578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119578_0x119578");
#endif

    switch (ctx->pc) {
        case 0x1195c8u: goto label_1195c8;
        case 0x1195ecu: goto label_1195ec;
        case 0x11962cu: goto label_11962c;
        case 0x119644u: goto label_119644;
        case 0x119658u: goto label_119658;
        case 0x1196a4u: goto label_1196a4;
        case 0x1196b8u: goto label_1196b8;
        case 0x1196e8u: goto label_1196e8;
        case 0x1196f0u: goto label_1196f0;
        case 0x1196f8u: goto label_1196f8;
        default: break;
    }

    ctx->pc = 0x119578u;

    // 0x119578: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x119578u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11957c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11957cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x119580: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x119580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119584: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x119584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x119588: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x119588u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11958c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11958cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x119590: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x119590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x119594: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x119594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x119598: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x119598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11959c: 0x1e48021  addu        $s0, $t7, $a0
    ctx->pc = 0x11959cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1195a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1195a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1195a4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1195a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1195a8: 0xae0e00d0  sw          $t6, 0xD0($s0)
    ctx->pc = 0x1195a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 14));
    // 0x1195ac: 0xa20f00d8  sb          $t7, 0xD8($s0)
    ctx->pc = 0x1195acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 216), (uint8_t)GPR_U32(ctx, 15));
    // 0x1195b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1195b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1195b4: 0xae0e00c4  sw          $t6, 0xC4($s0)
    ctx->pc = 0x1195b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 14));
    // 0x1195b8: 0xae0e00c8  sw          $t6, 0xC8($s0)
    ctx->pc = 0x1195b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 14));
    // 0x1195bc: 0xae0e00cc  sw          $t6, 0xCC($s0)
    ctx->pc = 0x1195bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 14));
    // 0x1195c0: 0xc0463f6  jal         func_118FD8
    ctx->pc = 0x1195C0u;
    SET_GPR_U32(ctx, 31, 0x1195C8u);
    ctx->pc = 0x1195C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1195C0u;
    // 0x1195c4: 0xae0000d4  sw          $zero, 0xD4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118FD8u, 0x1195C0u, 0x1195C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1195C8u;
label_1195c8:
    // 0x1195c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1195c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1195cc: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x1195ccu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x1195d0: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x1195d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1195d4: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1195d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1195d8: 0x8dac0000  lw          $t4, 0x0($t5)
    ctx->pc = 0x1195d8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1195dc: 0x158f0044  bne         $t4, $t7, . + 4 + (0x44 << 2)
    ctx->pc = 0x1195DCu;
    {
        const bool branch_taken_0x1195dc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x1195E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1195DCu;
        // 0x1195e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1195dc) {
            ctx->pc = 0x1196F0u;
            goto label_1196f0;
        }
    }
    ctx->pc = 0x1195E4u;
    // 0x1195e4: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x1195E4u;
    SET_GPR_U32(ctx, 31, 0x1195ECu);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x1195E4u, 0x1195ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1195ECu;
label_1195ec:
    // 0x1195ec: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1195ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1195f0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1195f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1195f4: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x1195f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x1195f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1195f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1195fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1195fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x119600: 0x25efa12c  addiu       $t7, $t7, -0x5ED4
    ctx->pc = 0x119600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943020));
    // 0x119604: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x119604u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x119608: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x119608u;
    { uint32_t bits = FAST_READ32(0x37A12Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11960c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11960cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x119610: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x119610u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x119614: 0x25efa130  addiu       $t7, $t7, -0x5ED0
    ctx->pc = 0x119614u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943024));
    // 0x119618: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x119618u;
    { uint32_t bits = FAST_READ32(0x37A130u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11961c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x11961cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x119620: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x119620u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x119624: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x119624u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x119628: 0xae0f00c4  sw          $t7, 0xC4($s0)
    ctx->pc = 0x119628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 15));
label_11962c:
    // 0x11962c: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11962cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x119630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x119630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119634: 0x24f7818  mult        $t7, $s2, $t7
    ctx->pc = 0x119634u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119638: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x119638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11963c: 0xc046482  jal         func_119208
    ctx->pc = 0x11963Cu;
    SET_GPR_U32(ctx, 31, 0x119644u);
    ctx->pc = 0x119640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11963Cu;
    // 0x119640: 0x1f18021  addu        $s0, $t7, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119208u, 0x11963Cu, 0x119644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119644u;
label_119644:
    // 0x119644: 0x261300cc  addiu       $s3, $s0, 0xCC
    ctx->pc = 0x119644u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    // 0x119648: 0xae0200c8  sw          $v0, 0xC8($s0)
    ctx->pc = 0x119648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 2));
    // 0x11964c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11964cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119650: 0xc0464ba  jal         func_1192E8
    ctx->pc = 0x119650u;
    SET_GPR_U32(ctx, 31, 0x119658u);
    ctx->pc = 0x119654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119650u;
    // 0x119654: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1192E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1192E8u, 0x119650u, 0x119658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119658u;
label_119658:
    // 0x119658: 0xae0200cc  sw          $v0, 0xCC($s0)
    ctx->pc = 0x119658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 2));
    // 0x11965c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x11965cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119660: 0x8e0f00c4  lw          $t7, 0xC4($s0)
    ctx->pc = 0x119660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x119664: 0x55ed0005  bnel        $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x119664u;
    {
        const bool branch_taken_0x119664 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x119664) {
            ctx->pc = 0x119668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119664u;
            // 0x119668: 0x8e0f00c8  lw          $t7, 0xC8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11967Cu;
            goto label_11967c;
        }
    }
    ctx->pc = 0x11966Cu;
    // 0x11966c: 0x8e2f0020  lw          $t7, 0x20($s1)
    ctx->pc = 0x11966cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x119670: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x119670u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x119674: 0xae0e00c4  sw          $t6, 0xC4($s0)
    ctx->pc = 0x119674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 14));
    // 0x119678: 0x8e0f00c8  lw          $t7, 0xC8($s0)
    ctx->pc = 0x119678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
label_11967c:
    // 0x11967c: 0x51ed0001  beql        $t7, $t5, . + 4 + (0x1 << 2)
    ctx->pc = 0x11967Cu;
    {
        const bool branch_taken_0x11967c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x11967c) {
            ctx->pc = 0x119680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11967Cu;
            // 0x119680: 0xae0000c8  sw          $zero, 0xC8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119684u;
            goto label_119684;
        }
    }
    ctx->pc = 0x119684u;
label_119684:
    // 0x119684: 0x8e0f00cc  lw          $t7, 0xCC($s0)
    ctx->pc = 0x119684u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
    // 0x119688: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x119688u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x11968c: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x11968cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x119690: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x119690u;
    {
        const bool branch_taken_0x119690 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x119694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119690u;
        // 0x119694: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119690) {
            ctx->pc = 0x1196C4u;
            goto label_1196c4;
        }
    }
    ctx->pc = 0x119698u;
    // 0x119698: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x119698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x11969c: 0xc085dac  jal         func_2176B0
    ctx->pc = 0x11969Cu;
    SET_GPR_U32(ctx, 31, 0x1196A4u);
    ctx->pc = 0x1196A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11969Cu;
    // 0x1196a0: 0x8e1000c4  lw          $s0, 0xC4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2176B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176B0u, 0x11969Cu, 0x1196A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1196A4u;
label_1196a4:
    // 0x1196a4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1196A4u;
    {
        const bool branch_taken_0x1196a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1196A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1196A4u;
        // 0x1196a8: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1196a4) {
            ctx->pc = 0x1196E8u;
            goto label_1196e8;
        }
    }
    ctx->pc = 0x1196ACu;
    // 0x1196ac: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x1196acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1196b0: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1196b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1196b4: 0x25e20008  addiu       $v0, $t7, 0x8
    ctx->pc = 0x1196b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1196b8:
    // 0x1196b8: 0x8c4f0088  lw          $t7, 0x88($v0)
    ctx->pc = 0x1196b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x1196bc: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x1196bcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x1196c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1196c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1196c4:
    // 0x1196c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1196c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1196c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1196c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1196cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1196ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1196d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1196d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1196d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1196d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1196d8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1196d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1196dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1196dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1196e0: 0x80448f0  j           func_1123C0
    ctx->pc = 0x1196E0u;
    ctx->pc = 0x1196E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1196E0u;
    // 0x1196e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1123C0u;
    sub_001123C0_0x1123c0(rdram, ctx, runtime); return;
    ctx->pc = 0x1196E8u;
label_1196e8:
    // 0x1196e8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1196E8u;
    {
        const bool branch_taken_0x1196e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1196ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1196E8u;
        // 0x1196ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1196e8) {
            ctx->pc = 0x1196B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1196b8;
        }
    }
    ctx->pc = 0x1196F0u;
label_1196f0:
    // 0x1196f0: 0xc046436  jal         func_1190D8
    ctx->pc = 0x1196F0u;
    SET_GPR_U32(ctx, 31, 0x1196F8u);
    ctx->pc = 0x1196F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1196F0u;
    // 0x1196f4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1190D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1190D8u, 0x1196F0u, 0x1196F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1196F8u;
label_1196f8:
    // 0x1196f8: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1196F8u;
    {
        const bool branch_taken_0x1196f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1196FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1196F8u;
        // 0x1196fc: 0xae0200c4  sw          $v0, 0xC4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1196f8) {
            ctx->pc = 0x11962Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11962c;
        }
    }
    ctx->pc = 0x119700u;
}
