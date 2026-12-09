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

// Function: entry_20b400
// Address: 0x20b400 - 0x20b498
void entry_20b400_0x20b498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_20b400_0x20b498");
#endif

    switch (ctx->pc) {
        case 0x20b414u: goto label_20b414;
        case 0x20b428u: goto label_20b428;
        case 0x20b430u: goto label_20b430;
        case 0x20b44cu: goto label_20b44c;
        case 0x20b484u: goto label_20b484;
        default: break;
    }

    ctx->pc = 0x20b400u;

    // 0x20b400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20b400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20b404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20b404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20b408: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20b408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20b40c: 0x2403ffd1  addiu       $v1, $zero, -0x2F
    ctx->pc = 0x20b40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967249));
    // 0x20b410: 0xc  syscall     0
    ctx->pc = 0x20b410u;
    ctx->pc = 0x20B414u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20b414:
    // 0x20b414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20b414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b418: 0x12040005  beq         $s0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B418u;
    {
        const bool branch_taken_0x20b418 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x20B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B418u;
        // 0x20b41c: 0x2e020100  sltiu       $v0, $s0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b418) {
            ctx->pc = 0x20B430u;
            goto label_20b430;
        }
    }
    ctx->pc = 0x20B420u;
    // 0x20b420: 0xc0828e8  jal         func_20A3A0
    ctx->pc = 0x20B420u;
    SET_GPR_U32(ctx, 31, 0x20B428u);
    ctx->pc = 0x20A3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A3A0u, 0x20B420u, 0x20B428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B428u;
label_20b428:
    // 0x20b428: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x20B428u;
    {
        const bool branch_taken_0x20b428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B428u;
        // 0x20b42c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b428) {
            ctx->pc = 0x20B48Cu;
            goto label_20b48c;
        }
    }
    ctx->pc = 0x20B430u;
label_20b430:
    // 0x20b430: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20B430u;
    {
        const bool branch_taken_0x20b430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B430u;
        // 0x20b434: 0x3c020034  lui         $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b430) {
            ctx->pc = 0x20B444u;
            goto label_20b444;
        }
    }
    ctx->pc = 0x20B438u;
    // 0x20b438: 0x8c4344e0  lw          $v1, 0x44E0($v0)
    ctx->pc = 0x20b438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17632)));
    // 0x20b43c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B43Cu;
    {
        const bool branch_taken_0x20b43c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B43Cu;
        // 0x20b440: 0x3c030046  lui         $v1, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b43c) {
            ctx->pc = 0x20B44Cu;
            goto label_20b44c;
        }
    }
    ctx->pc = 0x20B444u;
label_20b444:
    // 0x20b444: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x20B444u;
    {
        const bool branch_taken_0x20b444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B444u;
        // 0x20b448: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b444) {
            ctx->pc = 0x20B488u;
            goto label_20b488;
        }
    }
    ctx->pc = 0x20B44Cu;
label_20b44c:
    // 0x20b44c: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x20b44cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x20b450: 0x24639e18  addiu       $v1, $v1, -0x61E8
    ctx->pc = 0x20b450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942232));
    // 0x20b454: 0x8ca49e10  lw          $a0, -0x61F0($a1)
    ctx->pc = 0x20b454u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x459E10u));
    // 0x20b458: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x20b458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x20b45c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x20b45cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20b460: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x20b460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x20b464: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x20b464u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x20b468: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20b468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20b46c: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x20b46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20b470: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x20b470u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x20b474: 0xa0a70008  sb          $a3, 0x8($a1)
    ctx->pc = 0x20b474u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x20b478: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x20b478u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b47c: 0xc082914  jal         func_20A450
    ctx->pc = 0x20B47Cu;
    SET_GPR_U32(ctx, 31, 0x20B484u);
    ctx->pc = 0x20B480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B47Cu;
    // 0x20b480: 0xa0700009  sb          $s0, 0x9($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A450u, 0x20B47Cu, 0x20B484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B484u;
label_20b484:
    // 0x20b484: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20b484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20b488:
    // 0x20b488: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20b488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_20b48c:
    // 0x20b48c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20b48cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b490: 0x3e00008  jr          $ra
    ctx->pc = 0x20B490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B490u;
        // 0x20b494: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B498u;
}
