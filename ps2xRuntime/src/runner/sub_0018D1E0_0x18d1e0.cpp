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

// Function: sub_0018D1E0
// Address: 0x18d1e0 - 0x18d2c0
void sub_0018D1E0_0x18d1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D1E0_0x18d1e0");
#endif

    switch (ctx->pc) {
        case 0x18d1f0u: goto label_18d1f0;
        case 0x18d248u: goto label_18d248;
        case 0x18d254u: goto label_18d254;
        case 0x18d29cu: goto label_18d29c;
        default: break;
    }

    ctx->pc = 0x18d1e0u;

    // 0x18d1e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18d1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18d1e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18d1e8: 0xc0601f6  jal         func_1807D8
    ctx->pc = 0x18D1E8u;
    SET_GPR_U32(ctx, 31, 0x18D1F0u);
    ctx->pc = 0x1807D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1807D8u, 0x18D1E8u, 0x18D1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D1F0u;
label_18d1f0:
    // 0x18d1f0: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x18d1f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d1f4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18d1f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18d1f8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18d1f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d1fc: 0x45030012  bc1tl       . + 4 + (0x12 << 2)
    ctx->pc = 0x18D1FCu;
    {
        const bool branch_taken_0x18d1fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d1fc) {
            ctx->pc = 0x18D200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D1FCu;
            // 0x18d200: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D248u;
            goto label_18d248;
        }
    }
    ctx->pc = 0x18D204u;
    // 0x18d204: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x18d204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d208: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18d208u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d20c: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    ctx->pc = 0x18D20Cu;
    {
        const bool branch_taken_0x18d20c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d20c) {
            ctx->pc = 0x18D210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D20Cu;
            // 0x18d210: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D248u;
            goto label_18d248;
        }
    }
    ctx->pc = 0x18D214u;
    // 0x18d214: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x18d214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18d218: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x18d218u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d21c: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x18D21Cu;
    {
        const bool branch_taken_0x18d21c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d21c) {
            ctx->pc = 0x18D220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D21Cu;
            // 0x18d220: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D248u;
            goto label_18d248;
        }
    }
    ctx->pc = 0x18D224u;
    // 0x18d224: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x18d224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d228: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18d228u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d22c: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x18D22Cu;
    {
        const bool branch_taken_0x18d22c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d22c) {
            ctx->pc = 0x18D230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D22Cu;
            // 0x18d230: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D248u;
            goto label_18d248;
        }
    }
    ctx->pc = 0x18D234u;
    // 0x18d234: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x18d234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d238: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18d238u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d23c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x18D23Cu;
    {
        const bool branch_taken_0x18d23c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D23Cu;
        // 0x18d240: 0x3c0d0041  lui         $t5, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d23c) {
            ctx->pc = 0x18D254u;
            goto label_18d254;
        }
    }
    ctx->pc = 0x18D244u;
    // 0x18d244: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18d244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_18d248:
    // 0x18d248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d24c: 0x3e00008  jr          $ra
    ctx->pc = 0x18D24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D24Cu;
        // 0x18d250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D254u;
label_18d254:
    // 0x18d254: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x18d254u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x18d258: 0x25aedc48  addiu       $t6, $t5, -0x23B8
    ctx->pc = 0x18d258u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294958152));
    // 0x18d25c: 0x256bb798  addiu       $t3, $t3, -0x4868
    ctx->pc = 0x18d25cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294948760));
    // 0x18d260: 0xe5c20004  swc1        $f2, 0x4($t6)
    ctx->pc = 0x18d260u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    // 0x18d264: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18d264u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18d268: 0x25efe358  addiu       $t7, $t7, -0x1CA8
    ctx->pc = 0x18d268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294959960));
    // 0x18d26c: 0x240c002f  addiu       $t4, $zero, 0x2F
    ctx->pc = 0x18d26cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x18d270: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x18d270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d274: 0xe5c00008  swc1        $f0, 0x8($t6)
    ctx->pc = 0x18d274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    // 0x18d278: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x18d278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18d27c: 0xe5c1000c  swc1        $f1, 0xC($t6)
    ctx->pc = 0x18d27cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 12), bits); }
    // 0x18d280: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x18d280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d284: 0xe5c00010  swc1        $f0, 0x10($t6)
    ctx->pc = 0x18d284u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 16), bits); }
    // 0x18d288: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x18d288u;
    { uint32_t bits = FAST_READ32(0x37B798u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d28c: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x18d28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18d290: 0xe5c00018  swc1        $f0, 0x18($t6)
    ctx->pc = 0x18d290u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 24), bits); }
    // 0x18d294: 0xe5c10014  swc1        $f1, 0x14($t6)
    ctx->pc = 0x18d294u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 20), bits); }
    // 0x18d298: 0xada0dc48  sw          $zero, -0x23B8($t5)
    ctx->pc = 0x18d298u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4294958152), GPR_U32(ctx, 0));
label_18d29c:
    // 0x18d29c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x18d29cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x18d2a0: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x18d2a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x18d2a4: 0x0  nop
    ctx->pc = 0x18d2a4u;
    // NOP
    // 0x18d2a8: 0x0  nop
    ctx->pc = 0x18d2a8u;
    // NOP
    // 0x18d2ac: 0x0  nop
    ctx->pc = 0x18d2acu;
    // NOP
    // 0x18d2b0: 0x581fffa  bgez        $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18D2B0u;
    {
        const bool branch_taken_0x18d2b0 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x18D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D2B0u;
        // 0x18d2b4: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d2b0) {
            ctx->pc = 0x18D29Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d29c;
        }
    }
    ctx->pc = 0x18D2B8u;
    // 0x18d2b8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x18D2B8u;
    {
        const bool branch_taken_0x18d2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D2B8u;
        // 0x18d2bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d2b8) {
            ctx->pc = 0x18D248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d248;
        }
    }
    ctx->pc = 0x18D2C0u;
}
