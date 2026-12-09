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

// Function: sub_0025F4F0
// Address: 0x25f4f0 - 0x25f590
void sub_0025F4F0_0x25f4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F4F0_0x25f4f0");
#endif

    switch (ctx->pc) {
        case 0x25f52cu: goto label_25f52c;
        case 0x25f54cu: goto label_25f54c;
        case 0x25f550u: goto label_25f550;
        case 0x25f55cu: goto label_25f55c;
        case 0x25f580u: goto label_25f580;
        case 0x25f588u: goto label_25f588;
        default: break;
    }

    ctx->pc = 0x25f4f0u;

    // 0x25f4f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25f4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25f4f4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25f4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x25f4f8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25f4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25f4fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25f4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25f500: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25f500u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f504: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25f504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25f508: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25f508u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f50c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x25f50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x25f510: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x25f510u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x25f514: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x25f514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x25f518: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25f518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f51c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x25f51cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f520: 0x24a53de0  addiu       $a1, $a1, 0x3DE0
    ctx->pc = 0x25f520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15840));
    // 0x25f524: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x25F524u;
    SET_GPR_U32(ctx, 31, 0x25F52Cu);
    ctx->pc = 0x25F528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F524u;
    // 0x25f528: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x25F524u, 0x25F52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F52Cu;
label_25f52c:
    // 0x25f52c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25f52cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25f530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f534: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25f534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f538: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f53c: 0x6000010  bltz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x25F53Cu;
    {
        const bool branch_taken_0x25f53c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x25F540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F53Cu;
        // 0x25f540: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f53c) {
            ctx->pc = 0x25F580u;
            goto label_25f580;
        }
    }
    ctx->pc = 0x25F544u;
    // 0x25f544: 0xc08040e  jal         func_201038
    ctx->pc = 0x25F544u;
    SET_GPR_U32(ctx, 31, 0x25F54Cu);
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x25F544u, 0x25F54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F54Cu;
label_25f54c:
    // 0x25f54c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25f54cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25f550:
    // 0x25f550: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25f550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f554: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x25F554u;
    SET_GPR_U32(ctx, 31, 0x25F55Cu);
    ctx->pc = 0x25F558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F554u;
    // 0x25f558: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x25F554u, 0x25F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F55Cu;
label_25f55c:
    // 0x25f55c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25f55cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f560: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25f560u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25f564: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25f564u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f568: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25f568u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f56c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x25f56cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25f570: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x25f570u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f574: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x25f574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25f578: 0x3e00008  jr          $ra
    ctx->pc = 0x25F578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F578u;
        // 0x25f57c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F580u;
label_25f580:
    // 0x25f580: 0xc08040e  jal         func_201038
    ctx->pc = 0x25F580u;
    SET_GPR_U32(ctx, 31, 0x25F588u);
    ctx->pc = 0x25F584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F580u;
    // 0x25f584: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x25F580u, 0x25F588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F588u;
label_25f588:
    // 0x25f588: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x25F588u;
    {
        const bool branch_taken_0x25f588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F588u;
        // 0x25f58c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f588) {
            ctx->pc = 0x25F550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f550;
        }
    }
    ctx->pc = 0x25F590u;
}
