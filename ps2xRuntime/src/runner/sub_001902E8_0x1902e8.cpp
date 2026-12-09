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

// Function: sub_001902E8
// Address: 0x1902e8 - 0x190360
void sub_001902E8_0x1902e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001902E8_0x1902e8");
#endif

    switch (ctx->pc) {
        case 0x190314u: goto label_190314;
        case 0x190328u: goto label_190328;
        default: break;
    }

    ctx->pc = 0x1902e8u;

    // 0x1902e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1902e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1902ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1902ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1902f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1902f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1902f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1902f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1902f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1902f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1902fc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1902fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x190300: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x190300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190304: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x190304u;
    {
        const bool branch_taken_0x190304 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x190308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190304u;
        // 0x190308: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190304) {
            ctx->pc = 0x190318u;
            goto label_190318;
        }
    }
    ctx->pc = 0x19030Cu;
    // 0x19030c: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x19030Cu;
    SET_GPR_U32(ctx, 31, 0x190314u);
    ctx->pc = 0x190310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19030Cu;
    // 0x190310: 0xc48c0028  lwc1        $f12, 0x28($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x19030Cu, 0x190314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190314u;
label_190314:
    // 0x190314: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x190314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_190318:
    // 0x190318: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x190318u;
    {
        const bool branch_taken_0x190318 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x19031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190318u;
        // 0x19031c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190318) {
            ctx->pc = 0x190330u;
            goto label_190330;
        }
    }
    ctx->pc = 0x190320u;
    // 0x190320: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x190320u;
    SET_GPR_U32(ctx, 31, 0x190328u);
    ctx->pc = 0x190324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190320u;
    // 0x190324: 0xc62c002c  lwc1        $f12, 0x2C($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x190320u, 0x190328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190328u;
label_190328:
    // 0x190328: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x190328u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x19032c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19032cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_190330:
    // 0x190330: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x190330u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190334: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x190334u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190338: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x190338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19033c: 0x3e00008  jr          $ra
    ctx->pc = 0x19033Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19033Cu;
        // 0x190340: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19033Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190344u;
    // 0x190344: 0x0  nop
    ctx->pc = 0x190344u;
    // NOP
    // 0x190348: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x190348u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19034c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x19034cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x190350: 0x25efb7fc  addiu       $t7, $t7, -0x4804
    ctx->pc = 0x190350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948860));
    // 0x190354: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x190354u;
    { uint32_t bits = FAST_READ32(0x37B7FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190358: 0x3e00008  jr          $ra
    ctx->pc = 0x190358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190358u;
        // 0x19035c: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190360u;
}
