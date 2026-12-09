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

// Function: sub_001DD858
// Address: 0x1dd858 - 0x1dd958
void sub_001DD858_0x1dd858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD858_0x1dd858");
#endif

    switch (ctx->pc) {
        case 0x1dd898u: goto label_1dd898;
        case 0x1dd8fcu: goto label_1dd8fc;
        case 0x1dd904u: goto label_1dd904;
        case 0x1dd94cu: goto label_1dd94c;
        default: break;
    }

    ctx->pc = 0x1dd858u;

    // 0x1dd858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dd858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dd85c: 0x2484118f  addiu       $a0, $a0, 0x118F
    ctx->pc = 0x1dd85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4495));
    // 0x1dd860: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1dd860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1dd864: 0x42102  srl         $a0, $a0, 4
    ctx->pc = 0x1dd864u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x1dd868: 0x48100  sll         $s0, $a0, 4
    ctx->pc = 0x1dd868u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1dd86c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dd86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dd870: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x1dd870u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd874: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1dd874u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd878: 0x1900001e  blez        $t0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1DD878u;
    {
        const bool branch_taken_0x1dd878 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x1DD87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD878u;
        // 0x1dd87c: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd878) {
            ctx->pc = 0x1DD8F4u;
            goto label_1dd8f4;
        }
    }
    ctx->pc = 0x1DD880u;
    // 0x1dd880: 0x3c09000f  lui         $t1, 0xF
    ctx->pc = 0x1dd880u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)15 << 16));
    // 0x1dd884: 0x3c0c0fff  lui         $t4, 0xFFF
    ctx->pc = 0x1dd884u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4095 << 16));
    // 0x1dd888: 0x3529ff40  ori         $t1, $t1, 0xFF40
    ctx->pc = 0x1dd888u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65344);
    // 0x1dd88c: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1dd88cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1dd890: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1dd890u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dd894: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x1dd894u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1dd898:
    // 0x1dd898: 0x128102a  slt         $v0, $t1, $t0
    ctx->pc = 0x1dd898u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1dd89c: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x1dd89cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd8a0: 0x102380a  movz        $a3, $t0, $v0
    ctx->pc = 0x1dd8a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 8));
    // 0x1dd8a4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1dd8a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd8a8: 0x24e6000f  addiu       $a2, $a3, 0xF
    ctx->pc = 0x1dd8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x1dd8ac: 0x24e2001e  addiu       $v0, $a3, 0x1E
    ctx->pc = 0x1dd8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 30));
    // 0x1dd8b0: 0x1a6282a  slt         $a1, $t5, $a2
    ctx->pc = 0x1dd8b0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1dd8b4: 0x1074023  subu        $t0, $t0, $a3
    ctx->pc = 0x1dd8b4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1dd8b8: 0xc5100b  movn        $v0, $a2, $a1
    ctx->pc = 0x1dd8b8u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x1dd8bc: 0x16c2024  and         $a0, $t3, $t4
    ctx->pc = 0x1dd8bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & GPR_U64(ctx, 12));
    // 0x1dd8c0: 0x1c8180b  movn        $v1, $t6, $t0
    ctx->pc = 0x1dd8c0u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 14));
    // 0x1dd8c4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1dd8c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1dd8c8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1dd8c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1dd8cc: 0x31f38  dsll        $v1, $v1, 28
    ctx->pc = 0x1dd8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 28);
    // 0x1dd8d0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1dd8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1dd8d4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1dd8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1dd8d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1dd8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1dd8dc: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x1dd8dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1dd8e0: 0xfd440000  sd          $a0, 0x0($t2)
    ctx->pc = 0x1dd8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 4));
    // 0x1dd8e4: 0xf  sync
    ctx->pc = 0x1dd8e4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1dd8e8: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x1dd8e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1dd8ec: 0x1d00ffea  bgtz        $t0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1DD8ECu;
    {
        const bool branch_taken_0x1dd8ec = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x1DD8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD8ECu;
        // 0x1dd8f0: 0x254a0010  addiu       $t2, $t2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd8ec) {
            ctx->pc = 0x1DD898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd898;
        }
    }
    ctx->pc = 0x1DD8F4u;
label_1dd8f4:
    // 0x1dd8f4: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1DD8F4u;
    SET_GPR_U32(ctx, 31, 0x1DD8FCu);
    ctx->pc = 0x1DD8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD8F4u;
    // 0x1dd8f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1DD8F4u, 0x1DD8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD8FCu;
label_1dd8fc:
    // 0x1dd8fc: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DD8FCu;
    SET_GPR_U32(ctx, 31, 0x1DD904u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DD8FCu, 0x1DD904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD904u;
label_1dd904:
    // 0x1dd904: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x1dd904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x1dd908: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1dd908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1dd90c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1dd90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1dd910: 0x34a5b430  ori         $a1, $a1, 0xB430
    ctx->pc = 0x1dd910u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46128);
    // 0x1dd914: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x1dd914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x1dd918: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1dd918u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1dd91c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1dd91cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1dd920: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x1dd920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x1dd924: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1dd924u;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 0)); // MMIO: 0x1000b420
    // 0x1dd928: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1dd928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1dd92c: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x1dd92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x1dd930: 0x24040105  addiu       $a0, $zero, 0x105
    ctx->pc = 0x1dd930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    // 0x1dd934: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1dd934u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 4)); // MMIO: 0x1000b400
    // 0x1dd938: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD938u;
    {
        const bool branch_taken_0x1dd938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD938u;
        // 0x1dd93c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd938) {
            ctx->pc = 0x1DD94Cu;
            goto label_1dd94c;
        }
    }
    ctx->pc = 0x1DD940u;
    // 0x1dd940: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1dd940u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd944: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1DD944u;
    ctx->pc = 0x1DD948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD944u;
    // 0x1dd948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1DD94Cu;
label_1dd94c:
    // 0x1dd94c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1dd94cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd950: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD950u;
        // 0x1dd954: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD958u;
}
