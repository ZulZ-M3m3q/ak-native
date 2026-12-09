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

// Function: sub_001694B0
// Address: 0x1694b0 - 0x169560
void sub_001694B0_0x1694b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001694B0_0x1694b0");
#endif

    switch (ctx->pc) {
        case 0x1694e0u: goto label_1694e0;
        case 0x16951cu: goto label_16951c;
        case 0x169548u: goto label_169548;
        default: break;
    }

    ctx->pc = 0x1694b0u;

    // 0x1694b0: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x1694b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x1694b4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1694b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1694b8: 0xc5e179b0  lwc1        $f1, 0x79B0($t7)
    ctx->pc = 0x1694b8u;
    { uint32_t bits = FAST_READ32(0x2879B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1694bc: 0xaf8ea2b8  sw          $t6, -0x5D48($gp)
    ctx->pc = 0x1694bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943416), GPR_U32(ctx, 14));
    // 0x1694c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1694c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1694c4: 0x25efb010  addiu       $t7, $t7, -0x4FF0
    ctx->pc = 0x1694c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946832));
    // 0x1694c8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1694c8u;
    { uint32_t bits = FAST_READ32(0x37B010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1694cc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1694ccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1694d0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1694d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1694d4: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x1694d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1694d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1694D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1694DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694D8u;
        // 0x1694dc: 0xaf8f9494  sw          $t7, -0x6B6C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939796), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1694D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1694E0u;
label_1694e0:
    // 0x1694e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1694e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1694e4: 0x8f8fa2b8  lw          $t7, -0x5D48($gp)
    ctx->pc = 0x1694e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943416)));
    // 0x1694e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1694e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1694ec: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1694ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1694f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1694f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1694f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1694f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1694f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1694f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1694fc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1694fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169500: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x169500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x169504: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x169504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169508: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x169508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16950c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x16950Cu;
    {
        const bool branch_taken_0x16950c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x169510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16950Cu;
        // 0x169510: 0x140302d  daddu       $a2, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16950c) {
            ctx->pc = 0x169548u;
            goto label_169548;
        }
    }
    ctx->pc = 0x169514u;
    // 0x169514: 0xc05a33e  jal         func_168CF8
    ctx->pc = 0x169514u;
    SET_GPR_U32(ctx, 31, 0x16951Cu);
    ctx->pc = 0x168CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168CF8u, 0x169514u, 0x16951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16951Cu;
label_16951c:
    // 0x16951c: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x16951cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x169520: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x169520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x169524: 0x112900  sll         $a1, $s1, 4
    ctx->pc = 0x169524u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x169528: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169528u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16952c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16952cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169530: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x169530u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169534: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x169534u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169538: 0x24846c00  addiu       $a0, $a0, 0x6C00
    ctx->pc = 0x169538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27648));
    // 0x16953c: 0x24a57200  addiu       $a1, $a1, 0x7200
    ctx->pc = 0x16953cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29184));
    // 0x169540: 0x805a344  j           func_168D10
    ctx->pc = 0x169540u;
    ctx->pc = 0x169544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169540u;
    // 0x169544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168D10u, 0x169540u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x169548u;
label_169548:
    // 0x169548: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169548u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16954c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16954cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169550: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x169550u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169554: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x169554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x169558: 0x3e00008  jr          $ra
    ctx->pc = 0x169558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169558u;
        // 0x16955c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169560u;
}
