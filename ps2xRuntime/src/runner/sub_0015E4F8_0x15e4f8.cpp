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

// Function: sub_0015E4F8
// Address: 0x15e4f8 - 0x15e6dc
void sub_0015E4F8_0x15e4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E4F8_0x15e4f8");
#endif

    switch (ctx->pc) {
        case 0x15e50cu: goto label_15e50c;
        case 0x15e520u: goto label_15e520;
        case 0x15e52cu: goto label_15e52c;
        case 0x15e538u: goto label_15e538;
        case 0x15e54cu: goto label_15e54c;
        case 0x15e558u: goto label_15e558;
        case 0x15e560u: goto label_15e560;
        case 0x15e574u: goto label_15e574;
        case 0x15e578u: goto label_15e578;
        case 0x15e590u: goto label_15e590;
        case 0x15e5bcu: goto label_15e5bc;
        case 0x15e624u: goto label_15e624;
        case 0x15e668u: goto label_15e668;
        case 0x15e680u: goto label_15e680;
        case 0x15e69cu: goto label_15e69c;
        case 0x15e6c8u: goto label_15e6c8;
        default: break;
    }

    ctx->pc = 0x15e4f8u;

    // 0x15e4f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e4fc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15e4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15e500: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15e500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15e504: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15e504u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e508: 0x0  nop
    ctx->pc = 0x15e508u;
    // NOP
label_15e50c:
    // 0x15e50c: 0x8f8f9310  lw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e50cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e510: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E510u;
    {
        const bool branch_taken_0x15e510 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e510) {
            ctx->pc = 0x15E520u;
            goto label_15e520;
        }
    }
    ctx->pc = 0x15E518u;
    // 0x15e518: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x15E518u;
    {
        const bool branch_taken_0x15e518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e518) {
            ctx->pc = 0x15E534u;
            goto label_15e534;
        }
    }
    ctx->pc = 0x15E520u;
label_15e520:
    // 0x15e520: 0x8f849310  lw          $a0, -0x6CF0($gp)
    ctx->pc = 0x15e520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e524: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15E524u;
    SET_GPR_U32(ctx, 31, 0x15E52Cu);
    ctx->pc = 0x15E528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E524u;
    // 0x15e528: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15E524u, 0x15E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E52Cu;
label_15e52c:
    // 0x15e52c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x15E52Cu;
    {
        const bool branch_taken_0x15e52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e52c) {
            ctx->pc = 0x15E50Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e50c;
        }
    }
    ctx->pc = 0x15E534u;
label_15e534:
    // 0x15e534: 0x0  nop
    ctx->pc = 0x15e534u;
    // NOP
label_15e538:
    // 0x15e538: 0x8f8f9314  lw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e538u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e53c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E53Cu;
    {
        const bool branch_taken_0x15e53c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e53c) {
            ctx->pc = 0x15E54Cu;
            goto label_15e54c;
        }
    }
    ctx->pc = 0x15E544u;
    // 0x15e544: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x15E544u;
    {
        const bool branch_taken_0x15e544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e544) {
            ctx->pc = 0x15E560u;
            goto label_15e560;
        }
    }
    ctx->pc = 0x15E54Cu;
label_15e54c:
    // 0x15e54c: 0x8f849314  lw          $a0, -0x6CEC($gp)
    ctx->pc = 0x15e54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e550: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15E550u;
    SET_GPR_U32(ctx, 31, 0x15E558u);
    ctx->pc = 0x15E554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E550u;
    // 0x15e554: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15E550u, 0x15E558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E558u;
label_15e558:
    // 0x15e558: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x15E558u;
    {
        const bool branch_taken_0x15e558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e558) {
            ctx->pc = 0x15E538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e538;
        }
    }
    ctx->pc = 0x15E560u;
label_15e560:
    // 0x15e560: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x15e560u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x15e564: 0x24846ac0  addiu       $a0, $a0, 0x6AC0
    ctx->pc = 0x15e564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27328));
    // 0x15e568: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15e568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e56c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x15E56Cu;
    SET_GPR_U32(ctx, 31, 0x15E574u);
    ctx->pc = 0x15E570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E56Cu;
    // 0x15e570: 0x24060600  addiu       $a2, $zero, 0x600 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x15E56Cu, 0x15E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E574u;
label_15e574:
    // 0x15e574: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x15e574u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_15e578:
    // 0x15e578: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e57c: 0x29ef0010  slti        $t7, $t7, 0x10
    ctx->pc = 0x15e57cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x15e580: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E580u;
    {
        const bool branch_taken_0x15e580 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e580) {
            ctx->pc = 0x15E590u;
            goto label_15e590;
        }
    }
    ctx->pc = 0x15E588u;
    // 0x15e588: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x15E588u;
    {
        const bool branch_taken_0x15e588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e588) {
            ctx->pc = 0x15E668u;
            goto label_15e668;
        }
    }
    ctx->pc = 0x15E590u;
label_15e590:
    // 0x15e590: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e590u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e594: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15E594u;
    {
        const bool branch_taken_0x15e594 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e594) {
            ctx->pc = 0x15E5BCu;
            goto label_15e5bc;
        }
    }
    ctx->pc = 0x15E59Cu;
    // 0x15e59c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15e59cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e5a0: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x15e5a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x15e5a4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15e5a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15e5a8: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15e5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15e5ac: 0x25ef6ac0  addiu       $t7, $t7, 0x6AC0
    ctx->pc = 0x15e5acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27328));
    // 0x15e5b0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15e5b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e5b4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x15E5B4u;
    {
        const bool branch_taken_0x15e5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E5B4u;
        // 0x15e5b8: 0xade00000  sw          $zero, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e5b4) {
            ctx->pc = 0x15E5F4u;
            goto label_15e5f4;
        }
    }
    ctx->pc = 0x15E5BCu;
label_15e5bc:
    // 0x15e5bc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15e5bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e5c0: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x15e5c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x15e5c4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15e5c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15e5c8: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15e5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15e5cc: 0x25ef6ac0  addiu       $t7, $t7, 0x6AC0
    ctx->pc = 0x15e5ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27328));
    // 0x15e5d0: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15e5d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e5d4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15e5d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e5d8: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x15e5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x15e5dc: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15e5dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15e5e0: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15e5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15e5e4: 0x25ef6ac0  addiu       $t7, $t7, 0x6AC0
    ctx->pc = 0x15e5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27328));
    // 0x15e5e8: 0x25efffa0  addiu       $t7, $t7, -0x60
    ctx->pc = 0x15e5e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967200));
    // 0x15e5ec: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15e5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e5f0: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x15e5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
label_15e5f4:
    // 0x15e5f4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15e5f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e5f8: 0x240f000f  addiu       $t7, $zero, 0xF
    ctx->pc = 0x15e5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x15e5fc: 0x15cf0009  bne         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15E5FCu;
    {
        const bool branch_taken_0x15e5fc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15e5fc) {
            ctx->pc = 0x15E624u;
            goto label_15e624;
        }
    }
    ctx->pc = 0x15E604u;
    // 0x15e604: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15e604u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e608: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x15e608u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x15e60c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15e60cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15e610: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15e610u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15e614: 0x25ef6ac0  addiu       $t7, $t7, 0x6AC0
    ctx->pc = 0x15e614u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27328));
    // 0x15e618: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15e618u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e61c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x15E61Cu;
    {
        const bool branch_taken_0x15e61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E61Cu;
        // 0x15e620: 0xade00004  sw          $zero, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e61c) {
            ctx->pc = 0x15E658u;
            goto label_15e658;
        }
    }
    ctx->pc = 0x15E624u;
label_15e624:
    // 0x15e624: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15e624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e628: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x15e628u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x15e62c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15e62cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15e630: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15e630u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15e634: 0x25ef6ac0  addiu       $t7, $t7, 0x6AC0
    ctx->pc = 0x15e634u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27328));
    // 0x15e638: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15e638u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e63c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15e63cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e640: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x15e640u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x15e644: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15e644u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15e648: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15e648u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15e64c: 0x25ef6b20  addiu       $t7, $t7, 0x6B20
    ctx->pc = 0x15e64cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27424));
    // 0x15e650: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15e650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e654: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x15e654u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
label_15e658:
    // 0x15e658: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e65c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15e65cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15e660: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x15E660u;
    {
        const bool branch_taken_0x15e660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E660u;
        // 0x15e664: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e660) {
            ctx->pc = 0x15E578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e578;
        }
    }
    ctx->pc = 0x15E668u;
label_15e668:
    // 0x15e668: 0xaf809314  sw          $zero, -0x6CEC($gp)
    ctx->pc = 0x15e668u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939412), GPR_U32(ctx, 0));
    // 0x15e66c: 0xaf809310  sw          $zero, -0x6CF0($gp)
    ctx->pc = 0x15e66cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939408), GPR_U32(ctx, 0));
    // 0x15e670: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15e670u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15e674: 0x25ef6ac0  addiu       $t7, $t7, 0x6AC0
    ctx->pc = 0x15e674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27328));
    // 0x15e678: 0xaf8f9318  sw          $t7, -0x6CE8($gp)
    ctx->pc = 0x15e678u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939416), GPR_U32(ctx, 15));
    // 0x15e67c: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x15e67cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_15e680:
    // 0x15e680: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e684: 0x8f8e92f0  lw          $t6, -0x6D10($gp)
    ctx->pc = 0x15e684u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939376)));
    // 0x15e688: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x15e688u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x15e68c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E68Cu;
    {
        const bool branch_taken_0x15e68c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e68c) {
            ctx->pc = 0x15E69Cu;
            goto label_15e69c;
        }
    }
    ctx->pc = 0x15E694u;
    // 0x15e694: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15E694u;
    {
        const bool branch_taken_0x15e694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e694) {
            ctx->pc = 0x15E6C8u;
            goto label_15e6c8;
        }
    }
    ctx->pc = 0x15E69Cu;
label_15e69c:
    // 0x15e69c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15e69cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e6a0: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15e6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x15e6a4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15e6a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15e6a8: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15e6a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15e6ac: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x15e6acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x15e6b0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15e6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e6b4: 0xa1e00005  sb          $zero, 0x5($t7)
    ctx->pc = 0x15e6b4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x15e6b8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e6b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e6bc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15e6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15e6c0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x15E6C0u;
    {
        const bool branch_taken_0x15e6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E6C0u;
        // 0x15e6c4: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e6c0) {
            ctx->pc = 0x15E680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e680;
        }
    }
    ctx->pc = 0x15E6C8u;
label_15e6c8:
    // 0x15e6c8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e6c8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e6cc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15e6ccu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e6d0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15e6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15e6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x15E6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E6D4u;
        // 0x15e6d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E6DCu;
}
