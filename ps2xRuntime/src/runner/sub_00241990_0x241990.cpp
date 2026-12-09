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

// Function: sub_00241990
// Address: 0x241990 - 0x241a10
void sub_00241990_0x241990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241990_0x241990");
#endif

    switch (ctx->pc) {
        case 0x241990u: goto label_241990;
        case 0x241994u: goto label_241994;
        case 0x241998u: goto label_241998;
        case 0x24199cu: goto label_24199c;
        case 0x2419a0u: goto label_2419a0;
        case 0x2419a4u: goto label_2419a4;
        case 0x2419a8u: goto label_2419a8;
        case 0x2419acu: goto label_2419ac;
        case 0x2419b0u: goto label_2419b0;
        case 0x2419b4u: goto label_2419b4;
        case 0x2419b8u: goto label_2419b8;
        case 0x2419bcu: goto label_2419bc;
        case 0x2419c0u: goto label_2419c0;
        case 0x2419c4u: goto label_2419c4;
        case 0x2419c8u: goto label_2419c8;
        case 0x2419ccu: goto label_2419cc;
        case 0x2419d0u: goto label_2419d0;
        case 0x2419d4u: goto label_2419d4;
        case 0x2419d8u: goto label_2419d8;
        case 0x2419dcu: goto label_2419dc;
        case 0x2419e0u: goto label_2419e0;
        case 0x2419e4u: goto label_2419e4;
        case 0x2419e8u: goto label_2419e8;
        case 0x2419ecu: goto label_2419ec;
        case 0x2419f0u: goto label_2419f0;
        case 0x2419f4u: goto label_2419f4;
        case 0x2419f8u: goto label_2419f8;
        case 0x2419fcu: goto label_2419fc;
        case 0x241a00u: goto label_241a00;
        case 0x241a04u: goto label_241a04;
        case 0x241a08u: goto label_241a08;
        case 0x241a0cu: goto label_241a0c;
        default: break;
    }

    ctx->pc = 0x241990u;

label_241990:
    // 0x241990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241994:
    // 0x241994: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241998:
    // 0x241998: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_24199c:
    // 0x24199c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24199cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2419a0:
    // 0x2419a0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2419a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2419a4:
    // 0x2419a4: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x2419a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_2419a8:
    // 0x2419a8: 0x1e0f809  jalr        $t7
label_2419ac:
    if (ctx->pc == 0x2419ACu) {
        ctx->pc = 0x2419ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2419A8u;
        // 0x2419ac: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2419B0u;
        goto label_2419b0;
    }
    ctx->pc = 0x2419A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2419B0u);
        ctx->pc = 0x2419ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2419A8u;
        // 0x2419ac: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2419A8u, 0x2419B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2419B0u;
label_2419b0:
    // 0x2419b0: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x2419b0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_2419b4:
    // 0x2419b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2419b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2419b8:
    // 0x2419b8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2419b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2419bc:
    // 0x2419bc: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
label_2419c0:
    if (ctx->pc == 0x2419C0u) {
        ctx->pc = 0x2419C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2419BCu;
        // 0x2419c0: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2419C4u;
        goto label_2419c4;
    }
    ctx->pc = 0x2419BCu;
    {
        const bool branch_taken_0x2419bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2419bc) {
            ctx->pc = 0x2419C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2419BCu;
            // 0x2419c0: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2419F8u;
            goto label_2419f8;
        }
    }
    ctx->pc = 0x2419C4u;
label_2419c4:
    // 0x2419c4: 0xc07dd36  jal         func_1F74D8
label_2419c8:
    if (ctx->pc == 0x2419C8u) {
        ctx->pc = 0x2419C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2419C4u;
        // 0x2419c8: 0xc60c000c  lwc1        $f12, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2419CCu;
        goto label_2419cc;
    }
    ctx->pc = 0x2419C4u;
    SET_GPR_U32(ctx, 31, 0x2419CCu);
    ctx->pc = 0x2419C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2419C4u;
    // 0x2419c8: 0xc60c000c  lwc1        $f12, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x2419C4u, 0x2419CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2419CCu;
label_2419cc:
    // 0x2419cc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2419ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_2419d0:
    // 0x2419d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2419d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2419d4:
    // 0x2419d4: 0xc080032  jal         func_2000C8
label_2419d8:
    if (ctx->pc == 0x2419D8u) {
        ctx->pc = 0x2419D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2419D4u;
        // 0x2419d8: 0x2484b370  addiu       $a0, $a0, -0x4C90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947696));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2419DCu;
        goto label_2419dc;
    }
    ctx->pc = 0x2419D4u;
    SET_GPR_U32(ctx, 31, 0x2419DCu);
    ctx->pc = 0x2419D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2419D4u;
    // 0x2419d8: 0x2484b370  addiu       $a0, $a0, -0x4C90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x2419D4u, 0x2419DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2419DCu;
label_2419dc:
    // 0x2419dc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2419dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_2419e0:
    // 0x2419e0: 0xc5e0b454  lwc1        $f0, -0x4BAC($t7)
    ctx->pc = 0x2419e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294947924)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2419e4:
    // 0x2419e4: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x2419e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_2419e8:
    // 0x2419e8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2419e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2419ec:
    // 0x2419ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2419ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2419f0:
    // 0x2419f0: 0x3e00008  jr          $ra
label_2419f4:
    if (ctx->pc == 0x2419F4u) {
        ctx->pc = 0x2419F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2419F0u;
        // 0x2419f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2419F8u;
        goto label_2419f8;
    }
    ctx->pc = 0x2419F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2419F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2419F0u;
        // 0x2419f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2419F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2419F8u;
label_2419f8:
    // 0x2419f8: 0x0  nop
    ctx->pc = 0x2419f8u;
    // NOP
label_2419fc:
    // 0x2419fc: 0x0  nop
    ctx->pc = 0x2419fcu;
    // NOP
label_241a00:
    // 0x241a00: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x241a00u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_241a04:
    // 0x241a04: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_241a08:
    if (ctx->pc == 0x241A08u) {
        ctx->pc = 0x241A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A04u;
        // 0x241a08: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x241A0Cu;
        goto label_241a0c;
    }
    ctx->pc = 0x241A04u;
    {
        const bool branch_taken_0x241a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A04u;
        // 0x241a08: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x241a04) {
            ctx->pc = 0x2419E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2419e8;
        }
    }
    ctx->pc = 0x241A0Cu;
label_241a0c:
    // 0x241a0c: 0x0  nop
    ctx->pc = 0x241a0cu;
    // NOP
    ctx->pc = 0x241a10u;
}
