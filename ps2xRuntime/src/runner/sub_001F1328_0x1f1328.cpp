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

// Function: sub_001F1328
// Address: 0x1f1328 - 0x1f13a0
void sub_001F1328_0x1f1328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1328_0x1f1328");
#endif

    switch (ctx->pc) {
        case 0x1f1360u: goto label_1f1360;
        case 0x1f1378u: goto label_1f1378;
        default: break;
    }

    ctx->pc = 0x1f1328u;

    // 0x1f1328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f1328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f132c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1f132cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1f1330: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1f1330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1f1334: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f1334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f1338: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1f1338u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f133c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f133cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f1340: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f1340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f1344: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f1344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1348: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1f1348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1f134c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1f134cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1350: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x1f1350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1f1354: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1f1354u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1358: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x1F1358u;
    SET_GPR_U32(ctx, 31, 0x1F1360u);
    ctx->pc = 0x1F135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1358u;
    // 0x1f135c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x1F1358u, 0x1F1360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1360u;
label_1f1360:
    // 0x1f1360: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f1360u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1364: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f1364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1368: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f1368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f136c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f136cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1370: 0xc08061a  jal         func_201868
    ctx->pc = 0x1F1370u;
    SET_GPR_U32(ctx, 31, 0x1F1378u);
    ctx->pc = 0x1F1374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1370u;
    // 0x1f1374: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201868u, 0x1F1370u, 0x1F1378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1378u;
label_1f1378:
    // 0x1f1378: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f1378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f137c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f137cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1380: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f1380u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f1384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1388: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f1388u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f138c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1f138cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f1390: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1f1390u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f1394: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1f1394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f1398: 0x807fba4  j           func_1FEE90
    ctx->pc = 0x1F1398u;
    ctx->pc = 0x1F139Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1398u;
    // 0x1f139c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    sub_001FEE90_0x1fee90(rdram, ctx, runtime); return;
    ctx->pc = 0x1F13A0u;
}
