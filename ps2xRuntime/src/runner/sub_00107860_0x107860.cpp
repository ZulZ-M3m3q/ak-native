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

// Function: sub_00107860
// Address: 0x107860 - 0x107968
void sub_00107860_0x107860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107860_0x107860");
#endif

    switch (ctx->pc) {
        case 0x1078dcu: goto label_1078dc;
        case 0x1078e8u: goto label_1078e8;
        case 0x1078fcu: goto label_1078fc;
        case 0x107938u: goto label_107938;
        case 0x10794cu: goto label_10794c;
        default: break;
    }

    ctx->pc = 0x107860u;

    // 0x107860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x107860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x107864: 0xac800314  sw          $zero, 0x314($a0)
    ctx->pc = 0x107864u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 788), GPR_U32(ctx, 0));
    // 0x107868: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x107868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10786c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10786cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107870: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x107870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x107874: 0x25ef9c8c  addiu       $t7, $t7, -0x6374
    ctx->pc = 0x107874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941836));
    // 0x107878: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x107878u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x10787c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10787cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107880: 0xac8000e0  sw          $zero, 0xE0($a0)
    ctx->pc = 0x107880u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 0));
    // 0x107884: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x107884u;
    { uint32_t bits = FAST_READ32(0x379C8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x107888: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107888u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10788c: 0xe49400c8  swc1        $f20, 0xC8($a0)
    ctx->pc = 0x10788cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 200), bits); }
    // 0x107890: 0x25ef9c90  addiu       $t7, $t7, -0x6370
    ctx->pc = 0x107890u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941840));
    // 0x107894: 0xe49400cc  swc1        $f20, 0xCC($a0)
    ctx->pc = 0x107894u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 204), bits); }
    // 0x107898: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x107898u;
    { uint32_t bits = FAST_READ32(0x379C90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10789c: 0xe49400d0  swc1        $f20, 0xD0($a0)
    ctx->pc = 0x10789cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 208), bits); }
    // 0x1078a0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1078a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1078a4: 0xe48000c0  swc1        $f0, 0xC0($a0)
    ctx->pc = 0x1078a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 192), bits); }
    // 0x1078a8: 0x25ef9c94  addiu       $t7, $t7, -0x636C
    ctx->pc = 0x1078a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941844));
    // 0x1078ac: 0xe49400d4  swc1        $f20, 0xD4($a0)
    ctx->pc = 0x1078acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 212), bits); }
    // 0x1078b0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1078b0u;
    { uint32_t bits = FAST_READ32(0x379C94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1078b4: 0xe49400d8  swc1        $f20, 0xD8($a0)
    ctx->pc = 0x1078b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 216), bits); }
    // 0x1078b8: 0x240f0661  addiu       $t7, $zero, 0x661
    ctx->pc = 0x1078b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1633));
    // 0x1078bc: 0xe48100c4  swc1        $f1, 0xC4($a0)
    ctx->pc = 0x1078bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 196), bits); }
    // 0x1078c0: 0xac8f00e4  sw          $t7, 0xE4($a0)
    ctx->pc = 0x1078c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 15));
    // 0x1078c4: 0xe49400dc  swc1        $f20, 0xDC($a0)
    ctx->pc = 0x1078c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 220), bits); }
    // 0x1078c8: 0x8c8f00f0  lw          $t7, 0xF0($a0)
    ctx->pc = 0x1078c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
    // 0x1078cc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1078CCu;
    {
        const bool branch_taken_0x1078cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1078D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1078CCu;
        // 0x1078d0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1078cc) {
            ctx->pc = 0x1078E0u;
            goto label_1078e0;
        }
    }
    ctx->pc = 0x1078D4u;
    // 0x1078d4: 0xc068058  jal         func_1A0160
    ctx->pc = 0x1078D4u;
    SET_GPR_U32(ctx, 31, 0x1078DCu);
    ctx->pc = 0x1A0160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0160u, 0x1078D4u, 0x1078DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1078DCu;
label_1078dc:
    // 0x1078dc: 0xae0000f0  sw          $zero, 0xF0($s0)
    ctx->pc = 0x1078dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 0));
label_1078e0:
    // 0x1078e0: 0xc05d34c  jal         func_174D30
    ctx->pc = 0x1078E0u;
    SET_GPR_U32(ctx, 31, 0x1078E8u);
    ctx->pc = 0x174D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174D30u, 0x1078E0u, 0x1078E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1078E8u;
label_1078e8:
    // 0x1078e8: 0x8e0400f4  lw          $a0, 0xF4($s0)
    ctx->pc = 0x1078e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
    // 0x1078ec: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1078ECu;
    {
        const bool branch_taken_0x1078ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1078F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1078ECu;
        // 0x1078f0: 0x240f0100  addiu       $t7, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1078ec) {
            ctx->pc = 0x107904u;
            goto label_107904;
        }
    }
    ctx->pc = 0x1078F4u;
    // 0x1078f4: 0xc0598dc  jal         func_166370
    ctx->pc = 0x1078F4u;
    SET_GPR_U32(ctx, 31, 0x1078FCu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x1078F4u, 0x1078FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1078FCu;
label_1078fc:
    // 0x1078fc: 0xae0000f4  sw          $zero, 0xF4($s0)
    ctx->pc = 0x1078fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 0));
    // 0x107900: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x107900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_107904:
    // 0x107904: 0xe6140108  swc1        $f20, 0x108($s0)
    ctx->pc = 0x107904u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 264), bits); }
    // 0x107908: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x107908u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10790c: 0xae0f00f8  sw          $t7, 0xF8($s0)
    ctx->pc = 0x10790cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 15));
    // 0x107910: 0xae0e0100  sw          $t6, 0x100($s0)
    ctx->pc = 0x107910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 14));
    // 0x107914: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x107914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x107918: 0xae0000fc  sw          $zero, 0xFC($s0)
    ctx->pc = 0x107918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
    // 0x10791c: 0x240e0019  addiu       $t6, $zero, 0x19
    ctx->pc = 0x10791cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x107920: 0xa60f0106  sh          $t7, 0x106($s0)
    ctx->pc = 0x107920u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 262), (uint16_t)GPR_U32(ctx, 15));
    // 0x107924: 0xa6000104  sh          $zero, 0x104($s0)
    ctx->pc = 0x107924u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 260), (uint16_t)GPR_U32(ctx, 0));
    // 0x107928: 0xa60e010c  sh          $t6, 0x10C($s0)
    ctx->pc = 0x107928u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 268), (uint16_t)GPR_U32(ctx, 14));
    // 0x10792c: 0xae000318  sw          $zero, 0x318($s0)
    ctx->pc = 0x10792cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 792), GPR_U32(ctx, 0));
    // 0x107930: 0xc05e590  jal         func_179640
    ctx->pc = 0x107930u;
    SET_GPR_U32(ctx, 31, 0x107938u);
    ctx->pc = 0x107934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107930u;
    // 0x107934: 0xae00031c  sw          $zero, 0x31C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179640u, 0x107930u, 0x107938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107938u;
label_107938:
    // 0x107938: 0x8e0f0310  lw          $t7, 0x310($s0)
    ctx->pc = 0x107938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 784)));
    // 0x10793c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10793Cu;
    {
        const bool branch_taken_0x10793c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x107940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10793Cu;
        // 0x107940: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10793c) {
            ctx->pc = 0x107950u;
            goto label_107950;
        }
    }
    ctx->pc = 0x107944u;
    // 0x107944: 0xc0598dc  jal         func_166370
    ctx->pc = 0x107944u;
    SET_GPR_U32(ctx, 31, 0x10794Cu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x107944u, 0x10794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10794Cu;
label_10794c:
    // 0x10794c: 0xae000310  sw          $zero, 0x310($s0)
    ctx->pc = 0x10794cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 784), GPR_U32(ctx, 0));
label_107950:
    // 0x107950: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x107950u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107954: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x107954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x107958: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x107958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10795c: 0x3e00008  jr          $ra
    ctx->pc = 0x10795Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10795Cu;
        // 0x107960: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10795Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107964u;
    // 0x107964: 0x0  nop
    ctx->pc = 0x107964u;
    // NOP
    ctx->pc = 0x107968u;
}
