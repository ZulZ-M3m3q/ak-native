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

// Function: sub_0024F7C8
// Address: 0x24f7c8 - 0x24f868
void sub_0024F7C8_0x24f7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F7C8_0x24f7c8");
#endif

    switch (ctx->pc) {
        case 0x24f810u: goto label_24f810;
        case 0x24f82cu: goto label_24f82c;
        case 0x24f834u: goto label_24f834;
        case 0x24f84cu: goto label_24f84c;
        default: break;
    }

    ctx->pc = 0x24f7c8u;

    // 0x24f7c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24f7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24f7cc: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x24f7ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f7d0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x24f7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x24f7d4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24f7d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f7d8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x24f7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x24f7dc: 0xf9e00  sll         $s3, $t7, 24
    ctx->pc = 0x24f7dcu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x24f7e0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x24f7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x24f7e4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x24f7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x24f7e8: 0x139e03  sra         $s3, $s3, 24
    ctx->pc = 0x24f7e8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 24));
    // 0x24f7ec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24f7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24f7f0: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x24F7F0u;
    {
        const bool branch_taken_0x24f7f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F7F0u;
        // 0x24f7f4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f7f0) {
            ctx->pc = 0x24F82Cu;
            goto label_24f82c;
        }
    }
    ctx->pc = 0x24F7F8u;
    // 0x24f7f8: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x24f7f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x24f7fc: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x24f7fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x24f800: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x24f800u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x463768u));
    // 0x24f804: 0x25c2000c  addiu       $v0, $t6, 0xC
    ctx->pc = 0x24f804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x24f808: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x24f808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24f80c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x24f80cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
label_24f810:
    // 0x24f810: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x24f810u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f814: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x24f814u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f818: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x24f818u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f81c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x24f81cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24f820: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24f820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24f824: 0x3e00008  jr          $ra
    ctx->pc = 0x24F824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F824u;
        // 0x24f828: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F82Cu;
label_24f82c:
    // 0x24f82c: 0xc094180  jal         func_250600
    ctx->pc = 0x24F82Cu;
    SET_GPR_U32(ctx, 31, 0x24F834u);
    ctx->pc = 0x250600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250600u, 0x24F82Cu, 0x24F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F834u;
label_24f834:
    // 0x24f834: 0x2450000c  addiu       $s0, $v0, 0xC
    ctx->pc = 0x24f834u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x24f838: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24f838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f83c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24f83cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24f840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f844: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x24F844u;
    SET_GPR_U32(ctx, 31, 0x24F84Cu);
    ctx->pc = 0x24F848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F844u;
    // 0x24f848: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x24F844u, 0x24F84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F84Cu;
label_24f84c:
    // 0x24f84c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x24f84cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x24f850: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x24f850u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x24f854: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x24f854u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x24f858: 0x2127021  addu        $t6, $s0, $s2
    ctx->pc = 0x24f858u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x24f85c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24f85cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f860: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x24F860u;
    {
        const bool branch_taken_0x24f860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F860u;
        // 0x24f864: 0xa1cd0000  sb          $t5, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f860) {
            ctx->pc = 0x24F810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f810;
        }
    }
    ctx->pc = 0x24F868u;
}
