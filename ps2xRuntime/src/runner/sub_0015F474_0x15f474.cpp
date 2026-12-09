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

// Function: sub_0015F474
// Address: 0x15f474 - 0x15f580
void sub_0015F474_0x15f474(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F474_0x15f474");
#endif

    switch (ctx->pc) {
        case 0x15f504u: goto label_15f504;
        case 0x15f518u: goto label_15f518;
        case 0x15f55cu: goto label_15f55c;
        case 0x15f56cu: goto label_15f56c;
        default: break;
    }

    ctx->pc = 0x15f474u;

    // 0x15f474: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f474u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f478: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15f478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15f47c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f480: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15f480u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f484: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15f484u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15f488: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f48c: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15f48cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15f490: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f490u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f494: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x15f494u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x15f498: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x15f498u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x15f49c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15f49cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15f4a0: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x15F4A0u;
    {
        const bool branch_taken_0x15f4a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f4a0) {
            ctx->pc = 0x15F4FCu;
            goto label_15f4fc;
        }
    }
    ctx->pc = 0x15F4A8u;
    // 0x15f4a8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f4a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f4ac: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15f4acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15f4b0: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f4b0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f4b4: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x15f4b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x15f4b8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15f4b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15f4bc: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x15F4BCu;
    {
        const bool branch_taken_0x15f4bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f4bc) {
            ctx->pc = 0x15F4FCu;
            goto label_15f4fc;
        }
    }
    ctx->pc = 0x15F4C4u;
    // 0x15f4c4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f4c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f4c8: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15f4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15f4cc: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f4ccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f4d0: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x15f4d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x15f4d4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15f4d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15f4d8: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x15F4D8u;
    {
        const bool branch_taken_0x15f4d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f4d8) {
            ctx->pc = 0x15F4FCu;
            goto label_15f4fc;
        }
    }
    ctx->pc = 0x15F4E0u;
    // 0x15f4e0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f4e4: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15f4e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15f4e8: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f4e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f4ec: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x15f4ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x15f4f0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15f4f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15f4f4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x15F4F4u;
    {
        const bool branch_taken_0x15f4f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f4f4) {
            ctx->pc = 0x15F518u;
            goto label_15f518;
        }
    }
    ctx->pc = 0x15F4FCu;
label_15f4fc:
    // 0x15f4fc: 0xc057458  jal         func_15D160
    ctx->pc = 0x15F4FCu;
    SET_GPR_U32(ctx, 31, 0x15F504u);
    ctx->pc = 0x15D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D160u, 0x15F4FCu, 0x15F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F504u;
label_15f504:
    // 0x15f504: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x15f504u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15f508: 0xaf8f92dc  sw          $t7, -0x6D24($gp)
    ctx->pc = 0x15f508u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939356), GPR_U32(ctx, 15));
    // 0x15f50c: 0xaf8092e0  sw          $zero, -0x6D20($gp)
    ctx->pc = 0x15f50cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 0));
    // 0x15f510: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15F510u;
    {
        const bool branch_taken_0x15f510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f510) {
            ctx->pc = 0x15F554u;
            goto label_15f554;
        }
    }
    ctx->pc = 0x15F518u;
label_15f518:
    // 0x15f518: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f51c: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15f51cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15f520: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15f520u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f524: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x15f524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x15f528: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x15f528u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x15f52c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15f52cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15f530: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x15F530u;
    {
        const bool branch_taken_0x15f530 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f530) {
            ctx->pc = 0x15F548u;
            goto label_15f548;
        }
    }
    ctx->pc = 0x15F538u;
    // 0x15f538: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x15f538u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15f53c: 0x3c0e0080  lui         $t6, 0x80
    ctx->pc = 0x15f53cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)128 << 16));
    // 0x15f540: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x15f540u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x15f544: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15f544u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
label_15f548:
    // 0x15f548: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x15f548u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x15f54c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15f54cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15f550: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x15f550u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
label_15f554:
    // 0x15f554: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15F554u;
    SET_GPR_U32(ctx, 31, 0x15F55Cu);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15F554u, 0x15F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F55Cu;
label_15f55c:
    // 0x15f55c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f55cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f560: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15f560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f564: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15F564u;
    SET_GPR_U32(ctx, 31, 0x15F56Cu);
    ctx->pc = 0x15F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F564u;
    // 0x15f568: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15F564u, 0x15F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F56Cu;
label_15f56c:
    // 0x15f56c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f56cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f570: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15f570u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f574: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f578: 0x3e00008  jr          $ra
    ctx->pc = 0x15F578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F578u;
        // 0x15f57c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F580u;
}
