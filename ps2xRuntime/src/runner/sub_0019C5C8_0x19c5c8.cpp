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

// Function: sub_0019C5C8
// Address: 0x19c5c8 - 0x19c690
void sub_0019C5C8_0x19c5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C5C8_0x19c5c8");
#endif

    switch (ctx->pc) {
        case 0x19c5ecu: goto label_19c5ec;
        case 0x19c608u: goto label_19c608;
        case 0x19c618u: goto label_19c618;
        case 0x19c648u: goto label_19c648;
        case 0x19c674u: goto label_19c674;
        default: break;
    }

    ctx->pc = 0x19c5c8u;

    // 0x19c5c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19c5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19c5cc: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x19c5ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c5d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19c5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19c5d4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19c5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19c5d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x19c5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x19c5dc: 0x24842c00  addiu       $a0, $a0, 0x2C00
    ctx->pc = 0x19c5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11264));
    // 0x19c5e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19c5e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c5e4: 0xc067618  jal         func_19D860
    ctx->pc = 0x19C5E4u;
    SET_GPR_U32(ctx, 31, 0x19C5ECu);
    ctx->pc = 0x19C5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C5E4u;
    // 0x19c5e8: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D860u, 0x19C5E4u, 0x19C5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C5ECu;
label_19c5ec:
    // 0x19c5ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c5f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C5F0u;
    {
        const bool branch_taken_0x19c5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C5F0u;
        // 0x19c5f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c5f0) {
            ctx->pc = 0x19C608u;
            goto label_19c608;
        }
    }
    ctx->pc = 0x19C5F8u;
    // 0x19c5f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19c5f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c5fc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x19c5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19c600: 0x80672ae  j           func_19CAB8
    ctx->pc = 0x19C600u;
    ctx->pc = 0x19C604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C600u;
    // 0x19c604: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CAB8u;
    sub_0019CAB8_0x19cab8(rdram, ctx, runtime); return;
    ctx->pc = 0x19C608u;
label_19c608:
    // 0x19c608: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19c608u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c60c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x19c60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19c610: 0x3e00008  jr          $ra
    ctx->pc = 0x19C610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C610u;
        // 0x19c614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C618u;
label_19c618:
    // 0x19c618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c61c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19c61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c620: 0xe7b60010  swc1        $f22, 0x10($sp)
    ctx->pc = 0x19c620u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x19c624: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19c624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19c628: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x19c628u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x19c62c: 0x24842c00  addiu       $a0, $a0, 0x2C00
    ctx->pc = 0x19c62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11264));
    // 0x19c630: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x19c630u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x19c634: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x19c634u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x19c638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c63c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x19c63cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x19c640: 0xc067618  jal         func_19D860
    ctx->pc = 0x19C640u;
    SET_GPR_U32(ctx, 31, 0x19C648u);
    ctx->pc = 0x19C644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C640u;
    // 0x19c644: 0x46007586  mov.s       $f22, $f14 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D860u, 0x19C640u, 0x19C648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C648u;
label_19c648:
    // 0x19c648: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19c648u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19c64c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c650: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C650u;
    {
        const bool branch_taken_0x19c650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C650u;
        // 0x19c654: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c650) {
            ctx->pc = 0x19C674u;
            goto label_19c674;
        }
    }
    ctx->pc = 0x19C658u;
    // 0x19c658: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x19c658u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x19c65c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c65cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c660: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x19c660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19c664: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x19c664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c668: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x19c668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19c66c: 0x8067370  j           func_19CDC0
    ctx->pc = 0x19C66Cu;
    ctx->pc = 0x19C670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C66Cu;
    // 0x19c670: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CDC0u;
    sub_0019CDC0_0x19cdc0(rdram, ctx, runtime); return;
    ctx->pc = 0x19C674u;
label_19c674:
    // 0x19c674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c678: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x19c678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19c67c: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x19c67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19c680: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x19c680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c684: 0x3e00008  jr          $ra
    ctx->pc = 0x19C684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C684u;
        // 0x19c688: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C68Cu;
    // 0x19c68c: 0x0  nop
    ctx->pc = 0x19c68cu;
    // NOP
    ctx->pc = 0x19c690u;
}
