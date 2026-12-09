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

// Function: sub_00225728
// Address: 0x225728 - 0x225868
void sub_00225728_0x225728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225728_0x225728");
#endif

    switch (ctx->pc) {
        case 0x2257c8u: goto label_2257c8;
        case 0x22580cu: goto label_22580c;
        case 0x225840u: goto label_225840;
        default: break;
    }

    ctx->pc = 0x225728u;

    // 0x225728: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x225728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22572c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x22572cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x225730: 0xffbe0018  sd          $fp, 0x18($sp)
    ctx->pc = 0x225730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 30));
    // 0x225734: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x225734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x225738: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x225738u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22573c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x22573cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x225740: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x225740u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225744: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x225744u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x225748: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x225748u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x22574c: 0xa3cf0004  sb          $t7, 0x4($fp)
    ctx->pc = 0x22574cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x225750: 0x8fcc0000  lw          $t4, 0x0($fp)
    ctx->pc = 0x225750u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225754: 0x278d930c  addiu       $t5, $gp, -0x6CF4
    ctx->pc = 0x225754u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939404));
    // 0x225758: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x225758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x22575c: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x22575cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225760: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x225760u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
    // 0x225764: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x225764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x225768: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x225768u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x22576c: 0x8f8f930c  lw          $t7, -0x6CF4($gp)
    ctx->pc = 0x22576cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939404)));
    // 0x225770: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x225770u;
    {
        const bool branch_taken_0x225770 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x225770) {
            ctx->pc = 0x225780u;
            goto label_225780;
        }
    }
    ctx->pc = 0x225778u;
    // 0x225778: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x225778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22577c: 0xaf8f930c  sw          $t7, -0x6CF4($gp)
    ctx->pc = 0x22577cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939404), GPR_U32(ctx, 15));
label_225780:
    // 0x225780: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x225780u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225784: 0x93cf0004  lbu         $t7, 0x4($fp)
    ctx->pc = 0x225784u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x225788: 0xa1cf000c  sb          $t7, 0xC($t6)
    ctx->pc = 0x225788u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 15));
    // 0x22578c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x22578cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225790: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x225790u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x225794: 0xa1cf000d  sb          $t7, 0xD($t6)
    ctx->pc = 0x225794u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 13), (uint8_t)GPR_U32(ctx, 15));
    // 0x225798: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x225798u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x22579c: 0x93cf0004  lbu         $t7, 0x4($fp)
    ctx->pc = 0x22579cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x2257a0: 0xa1cf000e  sb          $t7, 0xE($t6)
    ctx->pc = 0x2257a0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 14), (uint8_t)GPR_U32(ctx, 15));
    // 0x2257a4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x2257a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2257a8: 0x93cf000c  lbu         $t7, 0xC($fp)
    ctx->pc = 0x2257a8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x2257ac: 0xa1cf000f  sb          $t7, 0xF($t6)
    ctx->pc = 0x2257acu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 15), (uint8_t)GPR_U32(ctx, 15));
    // 0x2257b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2257b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2257b4: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x2257b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x2257b8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x2257b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2257bc: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x2257bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x2257c0: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x2257C0u;
    SET_GPR_U32(ctx, 31, 0x2257C8u);
    ctx->pc = 0x2257C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2257C0u;
    // 0x2257c4: 0x8fc6000c  lw          $a2, 0xC($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x2257C0u, 0x2257C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2257C8u;
label_2257c8:
    // 0x2257c8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x2257c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2257cc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x2257ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x2257d0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x2257d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x2257d4: 0x25ee0003  addiu       $t6, $t7, 0x3
    ctx->pc = 0x2257d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x2257d8: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x2257d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2257dc: 0xa1cf000d  sb          $t7, 0xD($t6)
    ctx->pc = 0x2257dcu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 13), (uint8_t)GPR_U32(ctx, 15));
    // 0x2257e0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x2257e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2257e4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x2257e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x2257e8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x2257e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x2257ec: 0x25f00004  addiu       $s0, $t7, 0x4
    ctx->pc = 0x2257ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x2257f0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2257f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2257f4: 0x25ee000d  addiu       $t6, $t7, 0xD
    ctx->pc = 0x2257f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 13));
    // 0x2257f8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x2257f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x2257fc: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x2257fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x225800: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x225800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225804: 0xc057761  jal         func_15DD84
    ctx->pc = 0x225804u;
    SET_GPR_U32(ctx, 31, 0x22580Cu);
    ctx->pc = 0x225808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225804u;
    // 0x225808: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD84u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD84u, 0x225804u, 0x22580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22580Cu;
label_22580c:
    // 0x22580c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x22580cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225810: 0xa20f000d  sb          $t7, 0xD($s0)
    ctx->pc = 0x225810u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 15));
    // 0x225814: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x225814u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225818: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x225818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x22581c: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x22581cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x225820: 0xadcf0050  sw          $t7, 0x50($t6)
    ctx->pc = 0x225820u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 80), GPR_U32(ctx, 15));
    // 0x225824: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x225824u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225828: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x225828u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22582c: 0xadcf0054  sw          $t7, 0x54($t6)
    ctx->pc = 0x22582cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 84), GPR_U32(ctx, 15));
    // 0x225830: 0x8fd00000  lw          $s0, 0x0($fp)
    ctx->pc = 0x225830u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225834: 0x93cf0004  lbu         $t7, 0x4($fp)
    ctx->pc = 0x225834u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x225838: 0xc057733  jal         func_15DCCC
    ctx->pc = 0x225838u;
    SET_GPR_U32(ctx, 31, 0x225840u);
    ctx->pc = 0x22583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225838u;
    // 0x22583c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DCCCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DCCCu, 0x225838u, 0x225840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225840u;
label_225840:
    // 0x225840: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x225840u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225844: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x225844u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x225848: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x225848u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x22584c: 0xe6000058  swc1        $f0, 0x58($s0)
    ctx->pc = 0x22584cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x225850: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x225850u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225854: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x225854u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225858: 0xdfbe0018  ld          $fp, 0x18($sp)
    ctx->pc = 0x225858u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x22585c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22585cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225860: 0x3e00008  jr          $ra
    ctx->pc = 0x225860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225860u;
        // 0x225864: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225868u;
}
