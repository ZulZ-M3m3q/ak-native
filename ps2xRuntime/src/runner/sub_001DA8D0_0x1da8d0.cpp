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

// Function: sub_001DA8D0
// Address: 0x1da8d0 - 0x1dac10
void sub_001DA8D0_0x1da8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA8D0_0x1da8d0");
#endif

    switch (ctx->pc) {
        case 0x1da928u: goto label_1da928;
        case 0x1da934u: goto label_1da934;
        case 0x1da93cu: goto label_1da93c;
        case 0x1da940u: goto label_1da940;
        case 0x1da95cu: goto label_1da95c;
        case 0x1da964u: goto label_1da964;
        case 0x1da96cu: goto label_1da96c;
        case 0x1da974u: goto label_1da974;
        case 0x1da97cu: goto label_1da97c;
        case 0x1da984u: goto label_1da984;
        case 0x1da998u: goto label_1da998;
        case 0x1da9a4u: goto label_1da9a4;
        case 0x1da9b4u: goto label_1da9b4;
        case 0x1da9bcu: goto label_1da9bc;
        case 0x1da9d0u: goto label_1da9d0;
        case 0x1da9e4u: goto label_1da9e4;
        case 0x1da9f8u: goto label_1da9f8;
        case 0x1daa08u: goto label_1daa08;
        case 0x1daa20u: goto label_1daa20;
        case 0x1daa2cu: goto label_1daa2c;
        case 0x1daa3cu: goto label_1daa3c;
        case 0x1daa48u: goto label_1daa48;
        case 0x1daa5cu: goto label_1daa5c;
        case 0x1daa64u: goto label_1daa64;
        case 0x1daa74u: goto label_1daa74;
        case 0x1daa8cu: goto label_1daa8c;
        case 0x1daa98u: goto label_1daa98;
        case 0x1daaa8u: goto label_1daaa8;
        case 0x1daab4u: goto label_1daab4;
        case 0x1daac8u: goto label_1daac8;
        case 0x1daad0u: goto label_1daad0;
        case 0x1dab00u: goto label_1dab00;
        case 0x1dab0cu: goto label_1dab0c;
        case 0x1dab18u: goto label_1dab18;
        case 0x1dab38u: goto label_1dab38;
        case 0x1dab60u: goto label_1dab60;
        case 0x1dab74u: goto label_1dab74;
        case 0x1dab98u: goto label_1dab98;
        case 0x1daba8u: goto label_1daba8;
        case 0x1dabb4u: goto label_1dabb4;
        case 0x1dabc0u: goto label_1dabc0;
        case 0x1dabc8u: goto label_1dabc8;
        case 0x1dabdcu: goto label_1dabdc;
        case 0x1dabe4u: goto label_1dabe4;
        default: break;
    }

    ctx->pc = 0x1da8d0u;

    // 0x1da8d0: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x1da8d0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da8d4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1da8d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1da8d8: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x1da8d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x1da8dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1da8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1da8e0: 0x25efffef  addiu       $t7, $t7, -0x11
    ctx->pc = 0x1da8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967279));
    // 0x1da8e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1da8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1da8e8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1da8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1da8ec: 0x2dee0014  sltiu       $t6, $t7, 0x14
    ctx->pc = 0x1da8ecu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x1da8f0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1da8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1da8f4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1da8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1da8f8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1da8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1da8fc: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1da8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1da900: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1da900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1da904: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1da904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1da908: 0x11c000a3  beqz        $t6, . + 4 + (0xA3 << 2)
    ctx->pc = 0x1DA908u;
    {
        const bool branch_taken_0x1da908 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA908u;
        // 0x1da90c: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da908) {
            ctx->pc = 0x1DAB98u;
            goto label_1dab98;
        }
    }
    ctx->pc = 0x1DA910u;
    // 0x1da910: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1da910u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1da914: 0x25ce15b8  addiu       $t6, $t6, 0x15B8
    ctx->pc = 0x1da914u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 5560));
    // 0x1da918: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1da918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1da91c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1da91cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1da920: 0x1a00008  jr          $t5
    ctx->pc = 0x1DA920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1DA928u: goto label_1da928;
            case 0x1DAB18u: goto label_1dab18;
            case 0x1DAB38u: goto label_1dab38;
            case 0x1DAB60u: goto label_1dab60;
            case 0x1DAB74u: goto label_1dab74;
            case 0x1DAB98u: goto label_1dab98;
            case 0x1DABE4u: goto label_1dabe4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA920u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1DA928u;
label_1da928:
    // 0x1da928: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da928u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da92c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1da92cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da930: 0x25f314d8  addiu       $s3, $t7, 0x14D8
    ctx->pc = 0x1da930u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 5336));
label_1da934:
    // 0x1da934: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1da934u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da938: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1da938u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1da93c:
    // 0x1da93c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1da93cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1da940:
    // 0x1da940: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1da940u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1da944: 0x3196f000  andi        $s6, $t4, 0xF000
    ctx->pc = 0x1da944u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)61440);
    // 0x1da948: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1da948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1da94c: 0x3c110037  lui         $s1, 0x37
    ctx->pc = 0x1da94cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
    // 0x1da950: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da954: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA954u;
    SET_GPR_U32(ctx, 31, 0x1DA95Cu);
    ctx->pc = 0x1DA958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA954u;
    // 0x1da958: 0x26311358  addiu       $s1, $s1, 0x1358 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA954u, 0x1DA95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA95Cu;
label_1da95c:
    // 0x1da95c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA95Cu;
    SET_GPR_U32(ctx, 31, 0x1DA964u);
    ctx->pc = 0x1DA960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA95Cu;
    // 0x1da960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA95Cu, 0x1DA964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA964u;
label_1da964:
    // 0x1da964: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA964u;
    SET_GPR_U32(ctx, 31, 0x1DA96Cu);
    ctx->pc = 0x1DA968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA964u;
    // 0x1da968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA964u, 0x1DA96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA96Cu;
label_1da96c:
    // 0x1da96c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA96Cu;
    SET_GPR_U32(ctx, 31, 0x1DA974u);
    ctx->pc = 0x1DA970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA96Cu;
    // 0x1da970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA96Cu, 0x1DA974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA974u;
label_1da974:
    // 0x1da974: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA974u;
    SET_GPR_U32(ctx, 31, 0x1DA97Cu);
    ctx->pc = 0x1DA978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA974u;
    // 0x1da978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA974u, 0x1DA97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA97Cu;
label_1da97c:
    // 0x1da97c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA97Cu;
    SET_GPR_U32(ctx, 31, 0x1DA984u);
    ctx->pc = 0x1DA980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA97Cu;
    // 0x1da980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA97Cu, 0x1DA984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA984u;
label_1da984:
    // 0x1da984: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da984u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da988: 0x12c00060  beqz        $s6, . + 4 + (0x60 << 2)
    ctx->pc = 0x1DA988u;
    {
        const bool branch_taken_0x1da988 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA988u;
        // 0x1da98c: 0x25f01370  addiu       $s0, $t7, 0x1370 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da988) {
            ctx->pc = 0x1DAB0Cu;
            goto label_1dab0c;
        }
    }
    ctx->pc = 0x1DA990u;
    // 0x1da990: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da990u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da994: 0x25e61380  addiu       $a2, $t7, 0x1380
    ctx->pc = 0x1da994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4992));
label_1da998:
    // 0x1da998: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da99c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA99Cu;
    SET_GPR_U32(ctx, 31, 0x1DA9A4u);
    ctx->pc = 0x1DA9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA99Cu;
    // 0x1da9a0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA99Cu, 0x1DA9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA9A4u;
label_1da9a4:
    // 0x1da9a4: 0x12c00056  beqz        $s6, . + 4 + (0x56 << 2)
    ctx->pc = 0x1DA9A4u;
    {
        const bool branch_taken_0x1da9a4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA9A4u;
        // 0x1da9a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da9a4) {
            ctx->pc = 0x1DAB00u;
            goto label_1dab00;
        }
    }
    ctx->pc = 0x1DA9ACu;
    // 0x1da9ac: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da9acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da9b0: 0x25e61380  addiu       $a2, $t7, 0x1380
    ctx->pc = 0x1da9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4992));
label_1da9b4:
    // 0x1da9b4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA9B4u;
    SET_GPR_U32(ctx, 31, 0x1DA9BCu);
    ctx->pc = 0x1DA9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA9B4u;
    // 0x1da9b8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA9B4u, 0x1DA9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA9BCu;
label_1da9bc:
    // 0x1da9bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da9c0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1da9c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da9c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1da9c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da9c8: 0xc076b04  jal         func_1DAC10
    ctx->pc = 0x1DA9C8u;
    SET_GPR_U32(ctx, 31, 0x1DA9D0u);
    ctx->pc = 0x1DA9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA9C8u;
    // 0x1da9cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAC10u, 0x1DA9C8u, 0x1DA9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA9D0u;
label_1da9d0:
    // 0x1da9d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da9d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1da9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da9d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1da9d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da9dc: 0xc076b04  jal         func_1DAC10
    ctx->pc = 0x1DA9DCu;
    SET_GPR_U32(ctx, 31, 0x1DA9E4u);
    ctx->pc = 0x1DA9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA9DCu;
    // 0x1da9e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAC10u, 0x1DA9DCu, 0x1DA9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA9E4u;
label_1da9e4:
    // 0x1da9e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da9e8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1da9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da9ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1da9ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da9f0: 0xc076b04  jal         func_1DAC10
    ctx->pc = 0x1DA9F0u;
    SET_GPR_U32(ctx, 31, 0x1DA9F8u);
    ctx->pc = 0x1DA9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA9F0u;
    // 0x1da9f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAC10u, 0x1DA9F0u, 0x1DA9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA9F8u;
label_1da9f8:
    // 0x1da9f8: 0x1280001a  beqz        $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DA9F8u;
    {
        const bool branch_taken_0x1da9f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da9f8) {
            ctx->pc = 0x1DAA64u;
            goto label_1daa64;
        }
    }
    ctx->pc = 0x1DAA00u;
    // 0x1daa00: 0xc076b46  jal         func_1DAD18
    ctx->pc = 0x1DAA00u;
    SET_GPR_U32(ctx, 31, 0x1DAA08u);
    ctx->pc = 0x1DAA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAA00u;
    // 0x1daa04: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAD18u, 0x1DAA00u, 0x1DAA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA08u;
label_1daa08:
    // 0x1daa08: 0x4410016  bgez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DAA08u;
    {
        const bool branch_taken_0x1daa08 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1DAA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAA08u;
        // 0x1daa0c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daa08) {
            ctx->pc = 0x1DAA64u;
            goto label_1daa64;
        }
    }
    ctx->pc = 0x1DAA10u;
    // 0x1daa10: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1daa10u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1daa14: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1daa14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1daa18: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAA18u;
    SET_GPR_U32(ctx, 31, 0x1DAA20u);
    ctx->pc = 0x1DAA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAA18u;
    // 0x1daa1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAA18u, 0x1DAA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA20u;
label_1daa20:
    // 0x1daa20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1daa20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daa24: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAA24u;
    SET_GPR_U32(ctx, 31, 0x1DAA2Cu);
    ctx->pc = 0x1DAA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAA24u;
    // 0x1daa28: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAA24u, 0x1DAA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA2Cu;
label_1daa2c:
    // 0x1daa2c: 0x261014f8  addiu       $s0, $s0, 0x14F8
    ctx->pc = 0x1daa2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5368));
    // 0x1daa30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1daa30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daa34: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAA34u;
    SET_GPR_U32(ctx, 31, 0x1DAA3Cu);
    ctx->pc = 0x1DAA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAA34u;
    // 0x1daa38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAA34u, 0x1DAA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA3Cu;
label_1daa3c:
    // 0x1daa3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1daa3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daa40: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAA40u;
    SET_GPR_U32(ctx, 31, 0x1DAA48u);
    ctx->pc = 0x1DAA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAA40u;
    // 0x1daa44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAA40u, 0x1DAA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA48u;
label_1daa48:
    // 0x1daa48: 0x0  nop
    ctx->pc = 0x1daa48u;
    // NOP
    // 0x1daa4c: 0x0  nop
    ctx->pc = 0x1daa4cu;
    // NOP
    // 0x1daa50: 0x0  nop
    ctx->pc = 0x1daa50u;
    // NOP
    // 0x1daa54: 0x0  nop
    ctx->pc = 0x1daa54u;
    // NOP
    // 0x1daa58: 0x0  nop
    ctx->pc = 0x1daa58u;
    // NOP
label_1daa5c:
    // 0x1daa5c: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1DAA5Cu;
    {
        const bool branch_taken_0x1daa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daa5c) {
            ctx->pc = 0x1DAA5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1daa5c;
        }
    }
    ctx->pc = 0x1DAA64u;
label_1daa64:
    // 0x1daa64: 0x12e0001b  beqz        $s7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1DAA64u;
    {
        const bool branch_taken_0x1daa64 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAA64u;
        // 0x1daa68: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daa64) {
            ctx->pc = 0x1DAAD4u;
            goto label_1daad4;
        }
    }
    ctx->pc = 0x1DAA6Cu;
    // 0x1daa6c: 0xc076ba4  jal         func_1DAE90
    ctx->pc = 0x1DAA6Cu;
    SET_GPR_U32(ctx, 31, 0x1DAA74u);
    ctx->pc = 0x1DAA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAA6Cu;
    // 0x1daa70: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAE90u, 0x1DAA6Cu, 0x1DAA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA74u;
label_1daa74:
    // 0x1daa74: 0x4410016  bgez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DAA74u;
    {
        const bool branch_taken_0x1daa74 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1DAA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAA74u;
        // 0x1daa78: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daa74) {
            ctx->pc = 0x1DAAD0u;
            goto label_1daad0;
        }
    }
    ctx->pc = 0x1DAA7Cu;
    // 0x1daa7c: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1daa7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1daa80: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1daa80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1daa84: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAA84u;
    SET_GPR_U32(ctx, 31, 0x1DAA8Cu);
    ctx->pc = 0x1DAA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAA84u;
    // 0x1daa88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAA84u, 0x1DAA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA8Cu;
label_1daa8c:
    // 0x1daa8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1daa8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daa90: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAA90u;
    SET_GPR_U32(ctx, 31, 0x1DAA98u);
    ctx->pc = 0x1DAA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAA90u;
    // 0x1daa94: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAA90u, 0x1DAA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAA98u;
label_1daa98:
    // 0x1daa98: 0x261014f8  addiu       $s0, $s0, 0x14F8
    ctx->pc = 0x1daa98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5368));
    // 0x1daa9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1daa9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daaa0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAAA0u;
    SET_GPR_U32(ctx, 31, 0x1DAAA8u);
    ctx->pc = 0x1DAAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAAA0u;
    // 0x1daaa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAAA0u, 0x1DAAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAAA8u;
label_1daaa8:
    // 0x1daaa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1daaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daaac: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAAACu;
    SET_GPR_U32(ctx, 31, 0x1DAAB4u);
    ctx->pc = 0x1DAAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAAACu;
    // 0x1daab0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAAACu, 0x1DAAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAAB4u;
label_1daab4:
    // 0x1daab4: 0x0  nop
    ctx->pc = 0x1daab4u;
    // NOP
    // 0x1daab8: 0x0  nop
    ctx->pc = 0x1daab8u;
    // NOP
    // 0x1daabc: 0x0  nop
    ctx->pc = 0x1daabcu;
    // NOP
    // 0x1daac0: 0x0  nop
    ctx->pc = 0x1daac0u;
    // NOP
    // 0x1daac4: 0x0  nop
    ctx->pc = 0x1daac4u;
    // NOP
label_1daac8:
    // 0x1daac8: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1DAAC8u;
    {
        const bool branch_taken_0x1daac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daac8) {
            ctx->pc = 0x1DAAC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1daac8;
        }
    }
    ctx->pc = 0x1DAAD0u;
label_1daad0:
    // 0x1daad0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1daad0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1daad4:
    // 0x1daad4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1daad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daad8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1daad8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1daadc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1daadcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1daae0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1daae0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1daae4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1daae4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1daae8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1daae8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1daaec: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1daaecu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1daaf0: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1daaf0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1daaf4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1daaf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1daaf8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAAF8u;
        // 0x1daafc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAB00u;
label_1dab00:
    // 0x1dab00: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dab00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dab04: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x1DAB04u;
    {
        const bool branch_taken_0x1dab04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB04u;
        // 0x1dab08: 0x25e61160  addiu       $a2, $t7, 0x1160 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dab04) {
            ctx->pc = 0x1DA9B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da9b4;
        }
    }
    ctx->pc = 0x1DAB0Cu;
label_1dab0c:
    // 0x1dab0c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dab0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dab10: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x1DAB10u;
    {
        const bool branch_taken_0x1dab10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB10u;
        // 0x1dab14: 0x25e61160  addiu       $a2, $t7, 0x1160 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dab10) {
            ctx->pc = 0x1DA998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da998;
        }
    }
    ctx->pc = 0x1DAB18u;
label_1dab18:
    // 0x1dab18: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dab18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dab1c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1dab1cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1dab20: 0x25f31508  addiu       $s3, $t7, 0x1508
    ctx->pc = 0x1dab20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 5384));
    // 0x1dab24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1dab24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dab28: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dab28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dab2c: 0x25d413b0  addiu       $s4, $t6, 0x13B0
    ctx->pc = 0x1dab2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 5040));
    // 0x1dab30: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x1DAB30u;
    {
        const bool branch_taken_0x1dab30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB30u;
        // 0x1dab34: 0x25f513c0  addiu       $s5, $t7, 0x13C0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 5056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dab30) {
            ctx->pc = 0x1DA93Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da93c;
        }
    }
    ctx->pc = 0x1DAB38u;
label_1dab38:
    // 0x1dab38: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dab38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dab3c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1dab3cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1dab40: 0x25f31530  addiu       $s3, $t7, 0x1530
    ctx->pc = 0x1dab40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 5424));
    // 0x1dab44: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1dab44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dab48: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dab48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dab4c: 0x25d413b0  addiu       $s4, $t6, 0x13B0
    ctx->pc = 0x1dab4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 5040));
    // 0x1dab50: 0x25f513c0  addiu       $s5, $t7, 0x13C0
    ctx->pc = 0x1dab50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 5056));
    // 0x1dab54: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dab54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dab58: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x1DAB58u;
    {
        const bool branch_taken_0x1dab58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB58u;
        // 0x1dab5c: 0x25f713e8  addiu       $s7, $t7, 0x13E8 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 5096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dab58) {
            ctx->pc = 0x1DA940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da940;
        }
    }
    ctx->pc = 0x1DAB60u;
label_1dab60:
    // 0x1dab60: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dab60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dab64: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1dab64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1dab68: 0x25f31550  addiu       $s3, $t7, 0x1550
    ctx->pc = 0x1dab68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 5456));
    // 0x1dab6c: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x1DAB6Cu;
    {
        const bool branch_taken_0x1dab6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB6Cu;
        // 0x1dab70: 0x25d20fa8  addiu       $s2, $t6, 0xFA8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 4008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dab6c) {
            ctx->pc = 0x1DA934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da934;
        }
    }
    ctx->pc = 0x1DAB74u;
label_1dab74:
    // 0x1dab74: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dab74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dab78: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1dab78u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1dab7c: 0x25f31570  addiu       $s3, $t7, 0x1570
    ctx->pc = 0x1dab7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 5488));
    // 0x1dab80: 0x25d20fa8  addiu       $s2, $t6, 0xFA8
    ctx->pc = 0x1dab80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 4008));
    // 0x1dab84: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dab84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dab88: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1dab88u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1dab8c: 0x25f51430  addiu       $s5, $t7, 0x1430
    ctx->pc = 0x1dab8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 5168));
    // 0x1dab90: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x1DAB90u;
    {
        const bool branch_taken_0x1dab90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB90u;
        // 0x1dab94: 0x25d41438  addiu       $s4, $t6, 0x1438 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 5176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dab90) {
            ctx->pc = 0x1DA93Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da93c;
        }
    }
    ctx->pc = 0x1DAB98u;
label_1dab98:
    // 0x1dab98: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1dab98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1dab9c: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1dab9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1daba0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DABA0u;
    SET_GPR_U32(ctx, 31, 0x1DABA8u);
    ctx->pc = 0x1DABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DABA0u;
    // 0x1daba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DABA0u, 0x1DABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DABA8u;
label_1daba8:
    // 0x1daba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1daba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dabac: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DABACu;
    SET_GPR_U32(ctx, 31, 0x1DABB4u);
    ctx->pc = 0x1DABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DABACu;
    // 0x1dabb0: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DABACu, 0x1DABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DABB4u;
label_1dabb4:
    // 0x1dabb4: 0x26101448  addiu       $s0, $s0, 0x1448
    ctx->pc = 0x1dabb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5192));
    // 0x1dabb8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DABB8u;
    SET_GPR_U32(ctx, 31, 0x1DABC0u);
    ctx->pc = 0x1DABBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DABB8u;
    // 0x1dabbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DABB8u, 0x1DABC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DABC0u;
label_1dabc0:
    // 0x1dabc0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DABC0u;
    SET_GPR_U32(ctx, 31, 0x1DABC8u);
    ctx->pc = 0x1DABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DABC0u;
    // 0x1dabc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DABC0u, 0x1DABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DABC8u;
label_1dabc8:
    // 0x1dabc8: 0x0  nop
    ctx->pc = 0x1dabc8u;
    // NOP
    // 0x1dabcc: 0x0  nop
    ctx->pc = 0x1dabccu;
    // NOP
    // 0x1dabd0: 0x0  nop
    ctx->pc = 0x1dabd0u;
    // NOP
    // 0x1dabd4: 0x0  nop
    ctx->pc = 0x1dabd4u;
    // NOP
    // 0x1dabd8: 0x0  nop
    ctx->pc = 0x1dabd8u;
    // NOP
label_1dabdc:
    // 0x1dabdc: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1DABDCu;
    {
        const bool branch_taken_0x1dabdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dabdc) {
            ctx->pc = 0x1DABDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dabdc;
        }
    }
    ctx->pc = 0x1DABE4u;
label_1dabe4:
    // 0x1dabe4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dabe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dabe8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1dabe8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1dabec: 0x25f31598  addiu       $s3, $t7, 0x1598
    ctx->pc = 0x1dabecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 5528));
    // 0x1dabf0: 0x25d20fa8  addiu       $s2, $t6, 0xFA8
    ctx->pc = 0x1dabf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 4008));
    // 0x1dabf4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dabf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dabf8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1dabf8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1dabfc: 0x25f51430  addiu       $s5, $t7, 0x1430
    ctx->pc = 0x1dabfcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 5168));
    // 0x1dac00: 0x25d41438  addiu       $s4, $t6, 0x1438
    ctx->pc = 0x1dac00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 5176));
    // 0x1dac04: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dac04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dac08: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x1DAC08u;
    {
        const bool branch_taken_0x1dac08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC08u;
        // 0x1dac0c: 0x25f71478  addiu       $s7, $t7, 0x1478 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 5240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dac08) {
            ctx->pc = 0x1DA940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da940;
        }
    }
    ctx->pc = 0x1DAC10u;
}
