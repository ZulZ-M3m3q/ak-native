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

// Function: sub_001445D8
// Address: 0x1445d8 - 0x144910
void sub_001445D8_0x1445d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001445D8_0x1445d8");
#endif

    switch (ctx->pc) {
        case 0x144684u: goto label_144684;
        case 0x144694u: goto label_144694;
        case 0x14469cu: goto label_14469c;
        case 0x14470cu: goto label_14470c;
        case 0x144714u: goto label_144714;
        case 0x14472cu: goto label_14472c;
        case 0x1447e0u: goto label_1447e0;
        case 0x1448bcu: goto label_1448bc;
        case 0x1448d4u: goto label_1448d4;
        default: break;
    }

    ctx->pc = 0x1445d8u;

    // 0x1445d8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1445d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1445dc: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x1445dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
    // 0x1445e0: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x1445e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    // 0x1445e4: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x1445e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
    // 0x1445e8: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x1445e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x1445ec: 0xe7bb00cc  swc1        $f27, 0xCC($sp)
    ctx->pc = 0x1445ecu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    // 0x1445f0: 0xe7ba00c8  swc1        $f26, 0xC8($sp)
    ctx->pc = 0x1445f0u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x1445f4: 0xe7b900c4  swc1        $f25, 0xC4($sp)
    ctx->pc = 0x1445f4u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x1445f8: 0xe7b800c0  swc1        $f24, 0xC0($sp)
    ctx->pc = 0x1445f8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1445fc: 0xe7b700bc  swc1        $f23, 0xBC($sp)
    ctx->pc = 0x1445fcu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x144600: 0xe7b600b8  swc1        $f22, 0xB8($sp)
    ctx->pc = 0x144600u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x144604: 0xe7b500b4  swc1        $f21, 0xB4($sp)
    ctx->pc = 0x144604u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x144608: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x144608u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x14460c: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x14460cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x144610: 0x11e000b0  beqz        $t7, . + 4 + (0xB0 << 2)
    ctx->pc = 0x144610u;
    {
        const bool branch_taken_0x144610 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x144614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144610u;
        // 0x144614: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144610) {
            ctx->pc = 0x1448D4u;
            goto label_1448d4;
        }
    }
    ctx->pc = 0x144618u;
    // 0x144618: 0x908f0001  lbu         $t7, 0x1($a0)
    ctx->pc = 0x144618u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x14461c: 0x11e000ad  beqz        $t7, . + 4 + (0xAD << 2)
    ctx->pc = 0x14461Cu;
    {
        const bool branch_taken_0x14461c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x144620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14461Cu;
        // 0x144620: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14461c) {
            ctx->pc = 0x1448D4u;
            goto label_1448d4;
        }
    }
    ctx->pc = 0x144624u;
    // 0x144624: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x144624u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x144628: 0x25efa97c  addiu       $t7, $t7, -0x5684
    ctx->pc = 0x144628u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945148));
    // 0x14462c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x14462cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x144630: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x144630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x144634: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x144634u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x144638: 0x25cea978  addiu       $t6, $t6, -0x5688
    ctx->pc = 0x144638u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945144));
    // 0x14463c: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x14463cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x144640: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x144640u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x144644: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x144644u;
    { uint32_t bits = FAST_READ32(0x37A978u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144648: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x144648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x14464c: 0x24900030  addiu       $s0, $a0, 0x30
    ctx->pc = 0x14464cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x144650: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x144650u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x144654: 0xe7a1001c  swc1        $f1, 0x1C($sp)
    ctx->pc = 0x144654u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x144658: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x144658u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x14465c: 0x8f8f8de8  lw          $t7, -0x7218($gp)
    ctx->pc = 0x14465cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938088)));
    // 0x144660: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x144660u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x144664: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x144664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x144668: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x144668u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x14466c: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x14466cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x144670: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x144670u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x144674: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x144674u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x144678: 0x8dee0130  lw          $t6, 0x130($t7)
    ctx->pc = 0x144678u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 304)));
    // 0x14467c: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x14467Cu;
    SET_GPR_U32(ctx, 31, 0x144684u);
    ctx->pc = 0x144680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14467Cu;
    // 0x144680: 0xafae0044  sw          $t6, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x14467Cu, 0x144684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144684u;
label_144684:
    // 0x144684: 0x24450040  addiu       $a1, $v0, 0x40
    ctx->pc = 0x144684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x144688: 0x26460024  addiu       $a2, $s2, 0x24
    ctx->pc = 0x144688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x14468c: 0xc06870a  jal         func_1A1C28
    ctx->pc = 0x14468Cu;
    SET_GPR_U32(ctx, 31, 0x144694u);
    ctx->pc = 0x144690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14468Cu;
    // 0x144690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C28u, 0x14468Cu, 0x144694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144694u;
label_144694:
    // 0x144694: 0xc0687e0  jal         func_1A1F80
    ctx->pc = 0x144694u;
    SET_GPR_U32(ctx, 31, 0x14469Cu);
    ctx->pc = 0x144698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144694u;
    // 0x144698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1F80u, 0x144694u, 0x14469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14469Cu;
label_14469c:
    // 0x14469c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14469cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1446a0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1446a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1446a4: 0x25cea980  addiu       $t6, $t6, -0x5680
    ctx->pc = 0x1446a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945152));
    // 0x1446a8: 0x25efa984  addiu       $t7, $t7, -0x567C
    ctx->pc = 0x1446a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945156));
    // 0x1446ac: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1446acu;
    { uint32_t bits = FAST_READ32(0x37A980u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1446b0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1446b0u;
    { uint32_t bits = FAST_READ32(0x37A984u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1446b4: 0x0  nop
    ctx->pc = 0x1446b4u;
    // NOP
    // 0x1446b8: 0x0  nop
    ctx->pc = 0x1446b8u;
    // NOP
    // 0x1446bc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1446bcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1446c0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1446c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1446c4: 0x25cea988  addiu       $t6, $t6, -0x5678
    ctx->pc = 0x1446c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945160));
    // 0x1446c8: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1446c8u;
    { uint32_t bits = FAST_READ32(0x37A988u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1446cc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1446ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1446d0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1446d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1446d4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1446D4u;
    {
        const bool branch_taken_0x1446d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1446D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1446D4u;
        // 0x1446d8: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1446d4) {
            ctx->pc = 0x1446E0u;
            goto label_1446e0;
        }
    }
    ctx->pc = 0x1446DCu;
    // 0x1446dc: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x1446dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_1446e0:
    // 0x1446e0: 0x240f0222  addiu       $t7, $zero, 0x222
    ctx->pc = 0x1446e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 546));
    // 0x1446e4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1446e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1446e8: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x1446e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x1446ec: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x1446ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1446f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1446f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1446f4: 0x25efa98c  addiu       $t7, $t7, -0x5674
    ctx->pc = 0x1446f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945164));
    // 0x1446f8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1446f8u;
    { uint32_t bits = FAST_READ32(0x37A98Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1446fc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1446fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x144700: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x144700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x144704: 0xc068490  jal         func_1A1240
    ctx->pc = 0x144704u;
    SET_GPR_U32(ctx, 31, 0x14470Cu);
    ctx->pc = 0x144708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144704u;
    // 0x144708: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x144704u, 0x14470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14470Cu;
label_14470c:
    // 0x14470c: 0xc067af4  jal         func_19EBD0
    ctx->pc = 0x14470Cu;
    SET_GPR_U32(ctx, 31, 0x144714u);
    ctx->pc = 0x144710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14470Cu;
    // 0x144710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBD0u, 0x14470Cu, 0x144714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144714u;
label_144714:
    // 0x144714: 0xda1c0000  lqc2        $vf28, 0x0($s0)
    ctx->pc = 0x144714u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x144718: 0xda1d0010  lqc2        $vf29, 0x10($s0)
    ctx->pc = 0x144718u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x14471c: 0xda1e0020  lqc2        $vf30, 0x20($s0)
    ctx->pc = 0x14471cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x144720: 0xda1f0030  lqc2        $vf31, 0x30($s0)
    ctx->pc = 0x144720u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x144724: 0xc0684ee  jal         func_1A13B8
    ctx->pc = 0x144724u;
    SET_GPR_U32(ctx, 31, 0x14472Cu);
    ctx->pc = 0x1A13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A13B8u, 0x144724u, 0x14472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14472Cu;
label_14472c:
    // 0x14472c: 0x27af0050  addiu       $t7, $sp, 0x50
    ctx->pc = 0x14472cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x144730: 0xfbbc0050  sqc2        $vf28, 0x50($sp)
    ctx->pc = 0x144730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x144734: 0xfbbd0060  sqc2        $vf29, 0x60($sp)
    ctx->pc = 0x144734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x144738: 0xfbbe0070  sqc2        $vf30, 0x70($sp)
    ctx->pc = 0x144738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x14473c: 0xfbbf0080  sqc2        $vf31, 0x80($sp)
    ctx->pc = 0x14473cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x144740: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x144740u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x144744: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x144744u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x144748: 0x25cea978  addiu       $t6, $t6, -0x5688
    ctx->pc = 0x144748u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945144));
    // 0x14474c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x14474cu;
    { uint32_t bits = FAST_READ32(0x37A978u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144750: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x144750u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x144754: 0xe7a0008c  swc1        $f0, 0x8C($sp)
    ctx->pc = 0x144754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x144758: 0xe7a1007c  swc1        $f1, 0x7C($sp)
    ctx->pc = 0x144758u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x14475c: 0xe7a1006c  swc1        $f1, 0x6C($sp)
    ctx->pc = 0x14475cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x144760: 0xe7a1005c  swc1        $f1, 0x5C($sp)
    ctx->pc = 0x144760u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x144764: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x144764u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x144768: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x144768u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x14476c: 0xd9fc0000  lqc2        $vf28, 0x0($t7)
    ctx->pc = 0x14476cu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x144770: 0xd9fd0010  lqc2        $vf29, 0x10($t7)
    ctx->pc = 0x144770u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x144774: 0xd9fe0020  lqc2        $vf30, 0x20($t7)
    ctx->pc = 0x144774u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x144778: 0xd9ff0030  lqc2        $vf31, 0x30($t7)
    ctx->pc = 0x144778u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x14477c: 0x1e0882d  daddu       $s1, $t7, $zero
    ctx->pc = 0x14477cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144780: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x144780u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x144784: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x144784u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x144788: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x144788u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14478c: 0x25efa990  addiu       $t7, $t7, -0x5670
    ctx->pc = 0x14478cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945168));
    // 0x144790: 0x25cea994  addiu       $t6, $t6, -0x566C
    ctx->pc = 0x144790u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945172));
    // 0x144794: 0xc5f90000  lwc1        $f25, 0x0($t7)
    ctx->pc = 0x144794u;
    { uint32_t bits = FAST_READ32(0x37A990u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x144798: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x144798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14479c: 0xc5d80000  lwc1        $f24, 0x0($t6)
    ctx->pc = 0x14479cu;
    { uint32_t bits = FAST_READ32(0x37A994u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1447a0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1447a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1447a4: 0x25efa998  addiu       $t7, $t7, -0x5668
    ctx->pc = 0x1447a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945176));
    // 0x1447a8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1447a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1447ac: 0xc5f70000  lwc1        $f23, 0x0($t7)
    ctx->pc = 0x1447acu;
    { uint32_t bits = FAST_READ32(0x37A998u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1447b0: 0x25cea99c  addiu       $t6, $t6, -0x5664
    ctx->pc = 0x1447b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945180));
    // 0x1447b4: 0xc5d60000  lwc1        $f22, 0x0($t6)
    ctx->pc = 0x1447b4u;
    { uint32_t bits = FAST_READ32(0x37A99Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1447b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1447b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1447bc: 0x25efa9a0  addiu       $t7, $t7, -0x5660
    ctx->pc = 0x1447bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945184));
    // 0x1447c0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1447c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1447c4: 0xc5fb0000  lwc1        $f27, 0x0($t7)
    ctx->pc = 0x1447c4u;
    { uint32_t bits = FAST_READ32(0x37A9A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1447c8: 0x25cea988  addiu       $t6, $t6, -0x5678
    ctx->pc = 0x1447c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945160));
    // 0x1447cc: 0xc5da0000  lwc1        $f26, 0x0($t6)
    ctx->pc = 0x1447ccu;
    { uint32_t bits = FAST_READ32(0x37A988u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1447d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1447d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1447d4: 0x25efa9a4  addiu       $t7, $t7, -0x565C
    ctx->pc = 0x1447d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945188));
    // 0x1447d8: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x1447d8u;
    { uint32_t bits = FAST_READ32(0x37A9A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1447dc: 0x8e4e000c  lw          $t6, 0xC($s2)
    ctx->pc = 0x1447dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_1447e0:
    // 0x1447e0: 0x106900  sll         $t5, $s0, 4
    ctx->pc = 0x1447e0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1447e4: 0x1ae7821  addu        $t7, $t5, $t6
    ctx->pc = 0x1447e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1447e8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1447e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1447ec: 0x51e00034  beql        $t7, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x1447ECu;
    {
        const bool branch_taken_0x1447ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1447ec) {
            ctx->pc = 0x1447F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1447ECu;
            // 0x1447f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1448C0u;
            goto label_1448c0;
        }
    }
    ctx->pc = 0x1447F4u;
    // 0x1447f4: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1447f4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1447f8: 0x320f0003  andi        $t7, $s0, 0x3
    ctx->pc = 0x1447f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    // 0x1447fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1447fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x144800: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x144800u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x144804: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x144804u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x144808: 0x4619081a  mula.s      $f1, $f25
    ctx->pc = 0x144808u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[25]));
    // 0x14480c: 0x4618001c  madd.s      $f0, $f0, $f24
    ctx->pc = 0x14480cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[24]));
    // 0x144810: 0x46170042  mul.s       $f1, $f0, $f23
    ctx->pc = 0x144810u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x144814: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x144814u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144818: 0x0  nop
    ctx->pc = 0x144818u;
    // NOP
    // 0x14481c: 0x0  nop
    ctx->pc = 0x14481cu;
    // NOP
    // 0x144820: 0x46160803  div.s       $f0, $f1, $f22
    ctx->pc = 0x144820u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[22]); }
    // 0x144824: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x144824u;
    {
        const bool branch_taken_0x144824 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x144824) {
            ctx->pc = 0x144828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144824u;
            // 0x144828: 0x461a0000  add.s       $f0, $f0, $f26 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[26]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x144830u;
            goto label_144830;
        }
    }
    ctx->pc = 0x14482Cu;
    // 0x14482c: 0x461b0000  add.s       $f0, $f0, $f27
    ctx->pc = 0x14482cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[27]);
label_144830:
    // 0x144830: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x144830u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x144834: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x144834u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x144838: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x144838u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x14483c: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x14483cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x144840: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x144840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x144844: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x144844u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x144848: 0x0  nop
    ctx->pc = 0x144848u;
    // NOP
    // 0x14484c: 0x0  nop
    ctx->pc = 0x14484cu;
    // NOP
    // 0x144850: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x144850u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x144854: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x144854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x144858: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x144858u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x14485c: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x14485cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x144860: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x144860u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x144864: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x144864u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x144868: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x144868u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x14486c: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x14486cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x144870: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x144870u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x144874: 0x8dac000c  lw          $t4, 0xC($t5)
    ctx->pc = 0x144874u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x144878: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x144878u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x14487c: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x14487cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x144880: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x144880u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x144884: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x144884u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x144888: 0x48ac1800  qmtc2.ni    $t4, $vf3
    ctx->pc = 0x144888u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x14488c: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x14488cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x144890: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x144890u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x144894: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x144894u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x144898: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x144898u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x14489c: 0xda380000  lqc2        $vf24, 0x0($s1)
    ctx->pc = 0x14489cu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1448a0: 0xda390010  lqc2        $vf25, 0x10($s1)
    ctx->pc = 0x1448a0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1448a4: 0xda3a0020  lqc2        $vf26, 0x20($s1)
    ctx->pc = 0x1448a4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1448a8: 0xda3b0030  lqc2        $vf27, 0x30($s1)
    ctx->pc = 0x1448a8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1448ac: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x1448acu;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
    // 0x1448b0: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1448b0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1448b4: 0xc066d42  jal         func_19B508
    ctx->pc = 0x1448B4u;
    SET_GPR_U32(ctx, 31, 0x1448BCu);
    ctx->pc = 0x1448B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1448B4u;
    // 0x1448b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B508u, 0x1448B4u, 0x1448BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1448BCu;
label_1448bc:
    // 0x1448bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1448bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1448c0:
    // 0x1448c0: 0x2a0f0060  slti        $t7, $s0, 0x60
    ctx->pc = 0x1448c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x1448c4: 0x55e0ffc6  bnel        $t7, $zero, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1448C4u;
    {
        const bool branch_taken_0x1448c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1448c4) {
            ctx->pc = 0x1448C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1448C4u;
            // 0x1448c8: 0x8e4e000c  lw          $t6, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1447E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1447e0;
        }
    }
    ctx->pc = 0x1448CCu;
    // 0x1448cc: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x1448CCu;
    SET_GPR_U32(ctx, 31, 0x1448D4u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x1448CCu, 0x1448D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1448D4u;
label_1448d4:
    // 0x1448d4: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x1448d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1448d8: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x1448d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1448dc: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x1448dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1448e0: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x1448e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1448e4: 0xc7bb00cc  lwc1        $f27, 0xCC($sp)
    ctx->pc = 0x1448e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1448e8: 0xc7ba00c8  lwc1        $f26, 0xC8($sp)
    ctx->pc = 0x1448e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1448ec: 0xc7b900c4  lwc1        $f25, 0xC4($sp)
    ctx->pc = 0x1448ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1448f0: 0xc7b800c0  lwc1        $f24, 0xC0($sp)
    ctx->pc = 0x1448f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1448f4: 0xc7b700bc  lwc1        $f23, 0xBC($sp)
    ctx->pc = 0x1448f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1448f8: 0xc7b600b8  lwc1        $f22, 0xB8($sp)
    ctx->pc = 0x1448f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1448fc: 0xc7b500b4  lwc1        $f21, 0xB4($sp)
    ctx->pc = 0x1448fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x144900: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x144900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x144904: 0x3e00008  jr          $ra
    ctx->pc = 0x144904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144904u;
        // 0x144908: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14490Cu;
    // 0x14490c: 0x0  nop
    ctx->pc = 0x14490cu;
    // NOP
    ctx->pc = 0x144910u;
}
