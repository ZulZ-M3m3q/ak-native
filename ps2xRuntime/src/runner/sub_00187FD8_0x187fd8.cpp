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

// Function: sub_00187FD8
// Address: 0x187fd8 - 0x188070
void sub_00187FD8_0x187fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187FD8_0x187fd8");
#endif

    switch (ctx->pc) {
        case 0x188004u: goto label_188004;
        case 0x188024u: goto label_188024;
        case 0x188040u: goto label_188040;
        case 0x188058u: goto label_188058;
        default: break;
    }

    ctx->pc = 0x187fd8u;

    // 0x187fd8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x187fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x187fdc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x187fdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x187fe0: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x187fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x187fe4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187fe8: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x187fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x187fec: 0x2caf0030  sltiu       $t7, $a1, 0x30
    ctx->pc = 0x187fecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x187ff0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x187ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x187ff4: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x187FF4u;
    {
        const bool branch_taken_0x187ff4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x187FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187FF4u;
        // 0x187ff8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ff4) {
            ctx->pc = 0x188044u;
            goto label_188044;
        }
    }
    ctx->pc = 0x187FFCu;
    // 0x187ffc: 0xc0625d2  jal         func_189748
    ctx->pc = 0x187FFCu;
    SET_GPR_U32(ctx, 31, 0x188004u);
    ctx->pc = 0x189748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189748u, 0x187FFCu, 0x188004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188004u;
label_188004:
    // 0x188004: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x188004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188008: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x188008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18800c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18800cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x188010: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x188010u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x188014: 0x122f000b  beq         $s1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x188014u;
    {
        const bool branch_taken_0x188014 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x188018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188014u;
        // 0x188018: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188014) {
            ctx->pc = 0x188044u;
            goto label_188044;
        }
    }
    ctx->pc = 0x18801Cu;
    // 0x18801c: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x18801Cu;
    SET_GPR_U32(ctx, 31, 0x188024u);
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x18801Cu, 0x188024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188024u;
label_188024:
    // 0x188024: 0x97a60032  lhu         $a2, 0x32($sp)
    ctx->pc = 0x188024u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x188028: 0x322f001f  andi        $t7, $s1, 0x1F
    ctx->pc = 0x188028u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)31);
    // 0x18802c: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x18802cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x188030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188034: 0x30c6ffc0  andi        $a2, $a2, 0xFFC0
    ctx->pc = 0x188034u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65472);
    // 0x188038: 0xc060ec2  jal         func_183B08
    ctx->pc = 0x188038u;
    SET_GPR_U32(ctx, 31, 0x188040u);
    ctx->pc = 0x18803Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188038u;
    // 0x18803c: 0xcf3025  or          $a2, $a2, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B08u, 0x188038u, 0x188040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188040u;
label_188040:
    // 0x188040: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x188040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_188044:
    // 0x188044: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x188044u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x188048: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x188048u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x18804c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x18804cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x188050: 0x3e00008  jr          $ra
    ctx->pc = 0x188050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188050u;
        // 0x188054: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188058u;
label_188058:
    // 0x188058: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x188058u;
    {
        const bool branch_taken_0x188058 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18805Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188058u;
        // 0x18805c: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x188058) {
            ctx->pc = 0x188064u;
            goto label_188064;
        }
    }
    ctx->pc = 0x188060u;
    // 0x188060: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x188060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_188064:
    // 0x188064: 0x3e00008  jr          $ra
    ctx->pc = 0x188064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18806Cu;
    // 0x18806c: 0x0  nop
    ctx->pc = 0x18806cu;
    // NOP
    ctx->pc = 0x188070u;
}
