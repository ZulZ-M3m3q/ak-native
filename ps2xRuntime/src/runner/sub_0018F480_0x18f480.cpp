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

// Function: sub_0018F480
// Address: 0x18f480 - 0x18f5f0
void sub_0018F480_0x18f480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F480_0x18f480");
#endif

    switch (ctx->pc) {
        case 0x18f4f8u: goto label_18f4f8;
        case 0x18f514u: goto label_18f514;
        case 0x18f528u: goto label_18f528;
        case 0x18f530u: goto label_18f530;
        case 0x18f540u: goto label_18f540;
        case 0x18f564u: goto label_18f564;
        case 0x18f56cu: goto label_18f56c;
        case 0x18f584u: goto label_18f584;
        case 0x18f5a0u: goto label_18f5a0;
        case 0x18f5a8u: goto label_18f5a8;
        case 0x18f5b0u: goto label_18f5b0;
        case 0x18f5b8u: goto label_18f5b8;
        case 0x18f5c0u: goto label_18f5c0;
        case 0x18f5d8u: goto label_18f5d8;
        case 0x18f5e0u: goto label_18f5e0;
        case 0x18f5e8u: goto label_18f5e8;
        default: break;
    }

    ctx->pc = 0x18f480u;

    // 0x18f480: 0x3c0a0041  lui         $t2, 0x41
    ctx->pc = 0x18f480u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65 << 16));
    // 0x18f484: 0x254be418  addiu       $t3, $t2, -0x1BE8
    ctx->pc = 0x18f484u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 4294960152));
    // 0x18f488: 0x8d6c0014  lw          $t4, 0x14($t3)
    ctx->pc = 0x18f488u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x40E42Cu));
    // 0x18f48c: 0x258f0010  addiu       $t7, $t4, 0x10
    ctx->pc = 0x18f48cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x18f490: 0x2def1001  sltiu       $t7, $t7, 0x1001
    ctx->pc = 0x18f490u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4097) ? 1 : 0);
    // 0x18f494: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x18F494u;
    {
        const bool branch_taken_0x18f494 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F494u;
        // 0x18f498: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f494) {
            ctx->pc = 0x18F4ECu;
            goto label_18f4ec;
        }
    }
    ctx->pc = 0x18F49Cu;
    // 0x18f49c: 0x8d6f0018  lw          $t7, 0x18($t3)
    ctx->pc = 0x18f49cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x18f4a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18f4a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f4a4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x18f4a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f4a8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x18f4a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x18f4ac: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x18f4acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x18f4b0: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x18f4b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x18f4b4: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x18f4b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x18f4b8: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x18f4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x18f4bc: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x18f4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18f4c0: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x18f4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x18f4c4: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x18f4c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x18f4c8: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x18f4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    // 0x18f4cc: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x18f4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x18f4d0: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x18f4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
    // 0x18f4d4: 0x8d4ee418  lw          $t6, -0x1BE8($t2)
    ctx->pc = 0x18f4d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294960152)));
    // 0x18f4d8: 0x8d6f0014  lw          $t7, 0x14($t3)
    ctx->pc = 0x18f4d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x18f4dc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x18f4dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x18f4e0: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x18f4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x18f4e4: 0xad4ee418  sw          $t6, -0x1BE8($t2)
    ctx->pc = 0x18f4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4294960152), GPR_U32(ctx, 14));
    // 0x18f4e8: 0xad6f0014  sw          $t7, 0x14($t3)
    ctx->pc = 0x18f4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
label_18f4ec:
    // 0x18f4ec: 0x3e00008  jr          $ra
    ctx->pc = 0x18F4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F4F4u;
    // 0x18f4f4: 0x0  nop
    ctx->pc = 0x18f4f4u;
    // NOP
label_18f4f8:
    // 0x18f4f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18f4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18f4fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18f4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18f500: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18f500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18f504: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18f504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18f508: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18f508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18f50c: 0xc063c4e  jal         func_18F138
    ctx->pc = 0x18F50Cu;
    SET_GPR_U32(ctx, 31, 0x18F514u);
    ctx->pc = 0x18F510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F50Cu;
    // 0x18f510: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F138u, 0x18F50Cu, 0x18F514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F514u;
label_18f514:
    // 0x18f514: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18f514u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f518: 0x544f001a  bnel        $v0, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x18F518u;
    {
        const bool branch_taken_0x18f518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x18f518) {
            ctx->pc = 0x18F51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F518u;
            // 0x18f51c: 0x3c108000  lui         $s0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F584u;
            goto label_18f584;
        }
    }
    ctx->pc = 0x18F520u;
    // 0x18f520: 0xc063cbc  jal         func_18F2F0
    ctx->pc = 0x18F520u;
    SET_GPR_U32(ctx, 31, 0x18F528u);
    ctx->pc = 0x18F524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F520u;
    // 0x18f524: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F2F0u, 0x18F520u, 0x18F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F528u;
label_18f528:
    // 0x18f528: 0xc063cc0  jal         func_18F300
    ctx->pc = 0x18F528u;
    SET_GPR_U32(ctx, 31, 0x18F530u);
    ctx->pc = 0x18F52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F528u;
    // 0x18f52c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F300u, 0x18F528u, 0x18F530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F530u;
label_18f530:
    // 0x18f530: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x18f530u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18f534: 0x1a400011  blez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x18F534u;
    {
        const bool branch_taken_0x18f534 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x18F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F534u;
        // 0x18f538: 0x24500004  addiu       $s0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f534) {
            ctx->pc = 0x18F57Cu;
            goto label_18f57c;
        }
    }
    ctx->pc = 0x18F53Cu;
    // 0x18f53c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x18f53cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_18f540:
    // 0x18f540: 0x2dcf0012  sltiu       $t7, $t6, 0x12
    ctx->pc = 0x18f540u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x18f544: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x18F544u;
    {
        const bool branch_taken_0x18f544 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F544u;
        // 0x18f548: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f544) {
            ctx->pc = 0x18F56Cu;
            goto label_18f56c;
        }
    }
    ctx->pc = 0x18F54Cu;
    // 0x18f54c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x18f54cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x18f550: 0x25ceb930  addiu       $t6, $t6, -0x46D0
    ctx->pc = 0x18f550u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949168));
    // 0x18f554: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x18f554u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x18f558: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x18f558u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f55c: 0x1a00008  jr          $t5
    ctx->pc = 0x18F55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x18F564u: goto label_18f564;
            case 0x18F56Cu: goto label_18f56c;
            case 0x18F5A0u: goto label_18f5a0;
            case 0x18F5B0u: goto label_18f5b0;
            case 0x18F5B8u: goto label_18f5b8;
            case 0x18F5C0u: goto label_18f5c0;
            case 0x18F5E0u: goto label_18f5e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F55Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x18F564u;
label_18f564:
    // 0x18f564: 0xc060bcc  jal         func_182F30
    ctx->pc = 0x18F564u;
    SET_GPR_U32(ctx, 31, 0x18F56Cu);
    ctx->pc = 0x18F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F564u;
    // 0x18f568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182F30u, 0x18F564u, 0x18F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F56Cu;
label_18f56c:
    // 0x18f56c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x18f56cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18f570: 0x232782a  slt         $t7, $s1, $s2
    ctx->pc = 0x18f570u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x18f574: 0x55e0fff2  bnel        $t7, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x18F574u;
    {
        const bool branch_taken_0x18f574 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f574) {
            ctx->pc = 0x18F578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F574u;
            // 0x18f578: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f540;
        }
    }
    ctx->pc = 0x18F57Cu;
label_18f57c:
    // 0x18f57c: 0xc063c1a  jal         func_18F068
    ctx->pc = 0x18F57Cu;
    SET_GPR_U32(ctx, 31, 0x18F584u);
    ctx->pc = 0x18F580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F57Cu;
    // 0x18f580: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F068u, 0x18F57Cu, 0x18F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F584u;
label_18f584:
    // 0x18f584: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18f584u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f588: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18f588u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18f58c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18f58cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f590: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18f590u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18f594: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18f594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18f598: 0x3e00008  jr          $ra
    ctx->pc = 0x18F598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F598u;
        // 0x18f59c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F5A0u;
label_18f5a0:
    // 0x18f5a0: 0xc063cc6  jal         func_18F318
    ctx->pc = 0x18F5A0u;
    SET_GPR_U32(ctx, 31, 0x18F5A8u);
    ctx->pc = 0x18F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F5A0u;
    // 0x18f5a4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F318u, 0x18F5A0u, 0x18F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5A8u;
label_18f5a8:
    // 0x18f5a8: 0xc063cd6  jal         func_18F358
    ctx->pc = 0x18F5A8u;
    SET_GPR_U32(ctx, 31, 0x18F5B0u);
    ctx->pc = 0x18F5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F5A8u;
    // 0x18f5ac: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F358u, 0x18F5A8u, 0x18F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5B0u;
label_18f5b0:
    // 0x18f5b0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x18F5B0u;
    {
        const bool branch_taken_0x18f5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5B0u;
        // 0x18f5b4: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5b0) {
            ctx->pc = 0x18F56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f56c;
        }
    }
    ctx->pc = 0x18F5B8u;
label_18f5b8:
    // 0x18f5b8: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x18F5B8u;
    {
        const bool branch_taken_0x18f5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5B8u;
        // 0x18f5bc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5b8) {
            ctx->pc = 0x18F56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f56c;
        }
    }
    ctx->pc = 0x18F5C0u;
label_18f5c0:
    // 0x18f5c0: 0x820e0009  lb          $t6, 0x9($s0)
    ctx->pc = 0x18f5c0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x18f5c4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18f5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f5c8: 0x55cfffe8  bnel        $t6, $t7, . + 4 + (-0x18 << 2)
    ctx->pc = 0x18F5C8u;
    {
        const bool branch_taken_0x18f5c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x18f5c8) {
            ctx->pc = 0x18F5CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F5C8u;
            // 0x18f5cc: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f56c;
        }
    }
    ctx->pc = 0x18F5D0u;
    // 0x18f5d0: 0xc060bd8  jal         func_182F60
    ctx->pc = 0x18F5D0u;
    SET_GPR_U32(ctx, 31, 0x18F5D8u);
    ctx->pc = 0x18F5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F5D0u;
    // 0x18f5d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182F60u, 0x18F5D0u, 0x18F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5D8u;
label_18f5d8:
    // 0x18f5d8: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x18F5D8u;
    {
        const bool branch_taken_0x18f5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5D8u;
        // 0x18f5dc: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5d8) {
            ctx->pc = 0x18F56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f56c;
        }
    }
    ctx->pc = 0x18F5E0u;
label_18f5e0:
    // 0x18f5e0: 0xc0612d6  jal         func_184B58
    ctx->pc = 0x18F5E0u;
    SET_GPR_U32(ctx, 31, 0x18F5E8u);
    ctx->pc = 0x18F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F5E0u;
    // 0x18f5e4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B58u, 0x18F5E0u, 0x18F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5E8u;
label_18f5e8:
    // 0x18f5e8: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x18F5E8u;
    {
        const bool branch_taken_0x18f5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5E8u;
        // 0x18f5ec: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5e8) {
            ctx->pc = 0x18F56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f56c;
        }
    }
    ctx->pc = 0x18F5F0u;
}
