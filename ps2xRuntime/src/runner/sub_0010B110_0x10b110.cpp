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

// Function: sub_0010B110
// Address: 0x10b110 - 0x10b178
void sub_0010B110_0x10b110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B110_0x10b110");
#endif

    switch (ctx->pc) {
        case 0x10b138u: goto label_10b138;
        case 0x10b148u: goto label_10b148;
        case 0x10b154u: goto label_10b154;
        case 0x10b15cu: goto label_10b15c;
        default: break;
    }

    ctx->pc = 0x10b110u;

    // 0x10b110: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x10b110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x10b114: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x10b114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x10b118: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b11c: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10b11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10b120: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x10b120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b124: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x10b124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x10b128: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x10b128u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x10b12c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10b12cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10b130: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10B130u;
    SET_GPR_U32(ctx, 31, 0x10B138u);
    ctx->pc = 0x10B134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B130u;
    // 0x10b134: 0x24a54470  addiu       $a1, $a1, 0x4470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10B130u, 0x10B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B138u;
label_10b138:
    // 0x10b138: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10b138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10b13c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b140: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B140u;
    SET_GPR_U32(ctx, 31, 0x10B148u);
    ctx->pc = 0x10B144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B140u;
    // 0x10b144: 0x24a59e10  addiu       $a1, $a1, -0x61F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B140u, 0x10B148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B148u;
label_10b148:
    // 0x10b148: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10b148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b14c: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B14Cu;
    SET_GPR_U32(ctx, 31, 0x10B154u);
    ctx->pc = 0x10B150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B14Cu;
    // 0x10b150: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B14Cu, 0x10B154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B154u;
label_10b154:
    // 0x10b154: 0xc042a06  jal         func_10A818
    ctx->pc = 0x10B154u;
    SET_GPR_U32(ctx, 31, 0x10B15Cu);
    ctx->pc = 0x10B158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B154u;
    // 0x10b158: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A818u, 0x10B154u, 0x10B15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B15Cu;
label_10b15c:
    // 0x10b15c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x10b15cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x10b160: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10b160u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10b164: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x10b164u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x10b168: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x10b168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10b16c: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x10b16cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10b170: 0x3e00008  jr          $ra
    ctx->pc = 0x10B170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B170u;
        // 0x10b174: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B178u;
}
