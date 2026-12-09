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

// Function: sub_0010A470
// Address: 0x10a470 - 0x10a518
void sub_0010A470_0x10a470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A470_0x10a470");
#endif

    switch (ctx->pc) {
        case 0x10a508u: goto label_10a508;
        default: break;
    }

    ctx->pc = 0x10a470u;

    // 0x10a470: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x10a470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x10a474: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x10a474u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x10a478: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x10a478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x10a47c: 0x25ce9de8  addiu       $t6, $t6, -0x6218
    ctx->pc = 0x10a47cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942184));
    // 0x10a480: 0xc4820144  lwc1        $f2, 0x144($a0)
    ctx->pc = 0x10a480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10a484: 0xc4830148  lwc1        $f3, 0x148($a0)
    ctx->pc = 0x10a484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x10a488: 0x8c8f014c  lw          $t7, 0x14C($a0)
    ctx->pc = 0x10a488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 332)));
    // 0x10a48c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x10a48cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x10a490: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x10a490u;
    { uint32_t bits = FAST_READ32(0x379DE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10a494: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x10a494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
    // 0x10a498: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x10a498u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x10a49c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x10a49cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x10a4a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10a4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10a4a4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10a4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10a4a8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x10a4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x10a4ac: 0x25ef9dec  addiu       $t7, $t7, -0x6214
    ctx->pc = 0x10a4acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942188));
    // 0x10a4b0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x10a4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x10a4b4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x10a4b4u;
    { uint32_t bits = FAST_READ32(0x379DECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10a4b8: 0x25ce9df0  addiu       $t6, $t6, -0x6210
    ctx->pc = 0x10a4b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942192));
    // 0x10a4bc: 0x0  nop
    ctx->pc = 0x10a4bcu;
    // NOP
    // 0x10a4c0: 0x0  nop
    ctx->pc = 0x10a4c0u;
    // NOP
    // 0x10a4c4: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x10a4c4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x10a4c8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x10a4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x10a4cc: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x10a4ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x10a4d0: 0x240f0200  addiu       $t7, $zero, 0x200
    ctx->pc = 0x10a4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x10a4d4: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x10a4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x10a4d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10a4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a4dc: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x10a4dcu;
    { uint32_t bits = FAST_READ32(0x379DF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10a4e0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x10a4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x10a4e4: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x10a4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x10a4e8: 0x0  nop
    ctx->pc = 0x10a4e8u;
    // NOP
    // 0x10a4ec: 0x0  nop
    ctx->pc = 0x10a4ecu;
    // NOP
    // 0x10a4f0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x10a4f0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x10a4f4: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x10a4f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x10a4f8: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x10a4f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x10a4fc: 0xe7a3001c  swc1        $f3, 0x1C($sp)
    ctx->pc = 0x10a4fcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x10a500: 0xc066d3a  jal         func_19B4E8
    ctx->pc = 0x10A500u;
    SET_GPR_U32(ctx, 31, 0x10A508u);
    ctx->pc = 0x10A504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A500u;
    // 0x10a504: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B4E8u, 0x10A500u, 0x10A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A508u;
label_10a508:
    // 0x10a508: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x10a508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10a50c: 0x3e00008  jr          $ra
    ctx->pc = 0x10A50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A50Cu;
        // 0x10a510: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A514u;
    // 0x10a514: 0x0  nop
    ctx->pc = 0x10a514u;
    // NOP
    ctx->pc = 0x10a518u;
}
