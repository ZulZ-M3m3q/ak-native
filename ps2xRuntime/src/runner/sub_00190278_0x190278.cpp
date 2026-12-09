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

// Function: sub_00190278
// Address: 0x190278 - 0x1902e8
void sub_00190278_0x190278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190278_0x190278");
#endif

    switch (ctx->pc) {
        case 0x1902a4u: goto label_1902a4;
        case 0x1902b8u: goto label_1902b8;
        case 0x1902d8u: goto label_1902d8;
        default: break;
    }

    ctx->pc = 0x190278u;

    // 0x190278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x190278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19027c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19027cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x190280: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x190280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x190284: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x190284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x190288: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x190288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19028c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19028cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x190290: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x190290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190294: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x190294u;
    {
        const bool branch_taken_0x190294 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x190298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190294u;
        // 0x190298: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190294) {
            ctx->pc = 0x1902A8u;
            goto label_1902a8;
        }
    }
    ctx->pc = 0x19029Cu;
    // 0x19029c: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x19029Cu;
    SET_GPR_U32(ctx, 31, 0x1902A4u);
    ctx->pc = 0x1902A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19029Cu;
    // 0x1902a0: 0xc48c0030  lwc1        $f12, 0x30($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x19029Cu, 0x1902A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1902A4u;
label_1902a4:
    // 0x1902a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1902a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1902a8:
    // 0x1902a8: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1902A8u;
    {
        const bool branch_taken_0x1902a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1902ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1902A8u;
        // 0x1902ac: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1902a8) {
            ctx->pc = 0x1902C0u;
            goto label_1902c0;
        }
    }
    ctx->pc = 0x1902B0u;
    // 0x1902b0: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1902B0u;
    SET_GPR_U32(ctx, 31, 0x1902B8u);
    ctx->pc = 0x1902B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1902B0u;
    // 0x1902b4: 0xc62c0034  lwc1        $f12, 0x34($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1902B0u, 0x1902B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1902B8u;
label_1902b8:
    // 0x1902b8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1902b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1902bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1902bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1902c0:
    // 0x1902c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1902c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1902c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1902c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1902c8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1902c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1902cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1902CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1902D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1902CCu;
        // 0x1902d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1902CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1902D4u;
    // 0x1902d4: 0x0  nop
    ctx->pc = 0x1902d4u;
    // NOP
label_1902d8:
    // 0x1902d8: 0xe48c0038  swc1        $f12, 0x38($a0)
    ctx->pc = 0x1902d8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x1902dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1902DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1902E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1902DCu;
        // 0x1902e0: 0xe48d003c  swc1        $f13, 0x3C($a0) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1902DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1902E4u;
    // 0x1902e4: 0x0  nop
    ctx->pc = 0x1902e4u;
    // NOP
    ctx->pc = 0x1902e8u;
}
