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

// Function: sub_001C1458
// Address: 0x1c1458 - 0x1c1528
void sub_001C1458_0x1c1458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1458_0x1c1458");
#endif

    switch (ctx->pc) {
        case 0x1c148cu: goto label_1c148c;
        case 0x1c14a4u: goto label_1c14a4;
        case 0x1c14bcu: goto label_1c14bc;
        case 0x1c14dcu: goto label_1c14dc;
        case 0x1c14f4u: goto label_1c14f4;
        case 0x1c1510u: goto label_1c1510;
        default: break;
    }

    ctx->pc = 0x1c1458u;

    // 0x1c1458: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c1458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c145c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c145cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c1460: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c1460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1c1464: 0x25ed3c40  addiu       $t5, $t7, 0x3C40
    ctx->pc = 0x1c1464u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x1c1468: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c1468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1c146c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1c146cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1470: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c1470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1c1474: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c1474u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1478: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c1478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1c147c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c147cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1480: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1c1480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1c1484: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c1484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1488: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x1c1488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
label_1c148c:
    // 0x1c148c: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1c148cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1c1490: 0x15e0001f  bnez        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C1490u;
    {
        const bool branch_taken_0x1c1490 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1490u;
        // 0x1c1494: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1490) {
            ctx->pc = 0x1C1510u;
            goto label_1c1510;
        }
    }
    ctx->pc = 0x1C1498u;
    // 0x1c1498: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c1498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c149c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c149cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14a0: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x1c14a0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
label_1c14a4:
    // 0x1c14a4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c14a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c14a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c14a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c14acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c14b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14b4: 0xc070adc  jal         func_1C2B70
    ctx->pc = 0x1C14B4u;
    SET_GPR_U32(ctx, 31, 0x1C14BCu);
    ctx->pc = 0x1C14B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C14B4u;
    // 0x1c14b8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2B70u, 0x1C14B4u, 0x1C14BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C14BCu;
label_1c14bc:
    // 0x1c14bc: 0x922e001e  lbu         $t6, 0x1E($s1)
    ctx->pc = 0x1c14bcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x1c14c0: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1c14c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c14c4: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C14C4u;
    {
        const bool branch_taken_0x1c14c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1C14C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C14C4u;
        // 0x1c14c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c14c4) {
            ctx->pc = 0x1C14DCu;
            goto label_1c14dc;
        }
    }
    ctx->pc = 0x1C14CCu;
    // 0x1c14cc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c14ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c14d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14d4: 0xc0709a0  jal         func_1C2680
    ctx->pc = 0x1C14D4u;
    SET_GPR_U32(ctx, 31, 0x1C14DCu);
    ctx->pc = 0x1C14D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C14D4u;
    // 0x1c14d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2680u, 0x1C14D4u, 0x1C14DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C14DCu;
label_1c14dc:
    // 0x1c14dc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1c14dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c14e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c14e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c14e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14e8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1c14e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14ec: 0xc070c7c  jal         func_1C31F0
    ctx->pc = 0x1C14ECu;
    SET_GPR_U32(ctx, 31, 0x1C14F4u);
    ctx->pc = 0x1C14F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C14ECu;
    // 0x1c14f0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C31F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C31F0u, 0x1C14ECu, 0x1C14F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C14F4u;
label_1c14f4:
    // 0x1c14f4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c14f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c14f8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c14f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c14fc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c14fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1500: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c1500u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c1504: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1c1504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c1508: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1508u;
        // 0x1c150c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1510u;
label_1c1510:
    // 0x1c1510: 0x24a50c00  addiu       $a1, $a1, 0xC00
    ctx->pc = 0x1c1510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3072));
    // 0x1c1514: 0x2dcf0004  sltiu       $t7, $t6, 0x4
    ctx->pc = 0x1c1514u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c1518: 0x15e0ffdc  bnez        $t7, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1C1518u;
    {
        const bool branch_taken_0x1c1518 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1518u;
        // 0x1c151c: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1518) {
            ctx->pc = 0x1C148Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c148c;
        }
    }
    ctx->pc = 0x1C1520u;
    // 0x1c1520: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1C1520u;
    {
        const bool branch_taken_0x1c1520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1520u;
        // 0x1c1524: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1520) {
            ctx->pc = 0x1C14A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c14a4;
        }
    }
    ctx->pc = 0x1C1528u;
}
