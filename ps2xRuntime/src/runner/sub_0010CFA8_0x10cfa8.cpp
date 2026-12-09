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

// Function: sub_0010CFA8
// Address: 0x10cfa8 - 0x10d038
void sub_0010CFA8_0x10cfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010CFA8_0x10cfa8");
#endif

    switch (ctx->pc) {
        case 0x10d004u: goto label_10d004;
        case 0x10d01cu: goto label_10d01c;
        default: break;
    }

    ctx->pc = 0x10cfa8u;

label_10cfa8:
    // 0x10cfa8: 0x8f8f834c  lw          $t7, -0x7CB4($gp)
    ctx->pc = 0x10cfa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935372)));
    // 0x10cfac: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x10cfacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x10cfb0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10cfb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cfb4: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x10CFB4u;
    {
        const bool branch_taken_0x10cfb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CFB4u;
        // 0x10cfb8: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cfb4) {
            ctx->pc = 0x10CFDCu;
            goto label_10cfdc;
        }
    }
    ctx->pc = 0x10CFBCu;
    // 0x10cfbc: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x10cfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x10cfc0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CFC0u;
    {
        const bool branch_taken_0x10cfc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x10cfc0) {
            ctx->pc = 0x10CFDCu;
            goto label_10cfdc;
        }
    }
    ctx->pc = 0x10CFC8u;
    // 0x10cfc8: 0x908f014c  lbu         $t7, 0x14C($a0)
    ctx->pc = 0x10cfc8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 332)));
    // 0x10cfcc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x10CFCCu;
    {
        const bool branch_taken_0x10cfcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10cfcc) {
            ctx->pc = 0x10CFDCu;
            goto label_10cfdc;
        }
    }
    ctx->pc = 0x10CFD4u;
    // 0x10cfd4: 0x8c82013c  lw          $v0, 0x13C($a0)
    ctx->pc = 0x10cfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 316)));
    // 0x10cfd8: 0xac80013c  sw          $zero, 0x13C($a0)
    ctx->pc = 0x10cfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 316), GPR_U32(ctx, 0));
label_10cfdc:
    // 0x10cfdc: 0x3e00008  jr          $ra
    ctx->pc = 0x10CFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CFE4u;
    // 0x10cfe4: 0x0  nop
    ctx->pc = 0x10cfe4u;
    // NOP
    // 0x10cfe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10cfe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10cfec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10cfecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10cff0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10cff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10cff4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10cff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cff8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10cff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10cffc: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x10CFFCu;
    SET_GPR_U32(ctx, 31, 0x10D004u);
    ctx->pc = 0x10D000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CFFCu;
    // 0x10d000: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    goto label_10cfa8;
    ctx->pc = 0x10D004u;
label_10d004:
    // 0x10d004: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10d004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d008: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x10d008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x10d00c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10D00Cu;
    {
        const bool branch_taken_0x10d00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D00Cu;
        // 0x10d010: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d00c) {
            ctx->pc = 0x10D01Cu;
            goto label_10d01c;
        }
    }
    ctx->pc = 0x10D014u;
    // 0x10d014: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10D014u;
    SET_GPR_U32(ctx, 31, 0x10D01Cu);
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10D014u, 0x10D01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D01Cu;
label_10d01c:
    // 0x10d01c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10d01cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d020: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10d020u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10d024: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10d024u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10d028: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10d028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10d02c: 0x3e00008  jr          $ra
    ctx->pc = 0x10D02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D02Cu;
        // 0x10d030: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D034u;
    // 0x10d034: 0x0  nop
    ctx->pc = 0x10d034u;
    // NOP
    ctx->pc = 0x10d038u;
}
