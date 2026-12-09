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

// Function: sub_0010E480
// Address: 0x10e480 - 0x10e830
void sub_0010E480_0x10e480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E480_0x10e480");
#endif

    switch (ctx->pc) {
        case 0x10e4f8u: goto label_10e4f8;
        case 0x10e518u: goto label_10e518;
        case 0x10e520u: goto label_10e520;
        case 0x10e52cu: goto label_10e52c;
        case 0x10e560u: goto label_10e560;
        case 0x10e568u: goto label_10e568;
        case 0x10e570u: goto label_10e570;
        case 0x10e580u: goto label_10e580;
        case 0x10e588u: goto label_10e588;
        case 0x10e5acu: goto label_10e5ac;
        case 0x10e5b4u: goto label_10e5b4;
        case 0x10e5bcu: goto label_10e5bc;
        case 0x10e5dcu: goto label_10e5dc;
        case 0x10e5f8u: goto label_10e5f8;
        case 0x10e614u: goto label_10e614;
        case 0x10e628u: goto label_10e628;
        case 0x10e630u: goto label_10e630;
        case 0x10e63cu: goto label_10e63c;
        case 0x10e660u: goto label_10e660;
        case 0x10e688u: goto label_10e688;
        case 0x10e6a8u: goto label_10e6a8;
        case 0x10e6bcu: goto label_10e6bc;
        case 0x10e6e0u: goto label_10e6e0;
        case 0x10e6f4u: goto label_10e6f4;
        case 0x10e700u: goto label_10e700;
        case 0x10e70cu: goto label_10e70c;
        case 0x10e724u: goto label_10e724;
        case 0x10e754u: goto label_10e754;
        case 0x10e78cu: goto label_10e78c;
        case 0x10e7bcu: goto label_10e7bc;
        case 0x10e828u: goto label_10e828;
        default: break;
    }

    ctx->pc = 0x10e480u;

    // 0x10e480: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x10e480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x10e484: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10e484u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e488: 0xffb20140  sd          $s2, 0x140($sp)
    ctx->pc = 0x10e488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 18));
    // 0x10e48c: 0xffb40150  sd          $s4, 0x150($sp)
    ctx->pc = 0x10e48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 20));
    // 0x10e490: 0xffb60160  sd          $s6, 0x160($sp)
    ctx->pc = 0x10e490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 22));
    // 0x10e494: 0xffbe0170  sd          $fp, 0x170($sp)
    ctx->pc = 0x10e494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 30));
    // 0x10e498: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x10e498u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e49c: 0xffb00130  sd          $s0, 0x130($sp)
    ctx->pc = 0x10e49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 16));
    // 0x10e4a0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x10e4a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e4a4: 0xffb10138  sd          $s1, 0x138($sp)
    ctx->pc = 0x10e4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 17));
    // 0x10e4a8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x10e4a8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e4ac: 0xffb30148  sd          $s3, 0x148($sp)
    ctx->pc = 0x10e4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 19));
    // 0x10e4b0: 0xffb50158  sd          $s5, 0x158($sp)
    ctx->pc = 0x10e4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 21));
    // 0x10e4b4: 0xffb70168  sd          $s7, 0x168($sp)
    ctx->pc = 0x10e4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 23));
    // 0x10e4b8: 0xffbf0178  sd          $ra, 0x178($sp)
    ctx->pc = 0x10e4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 31));
    // 0x10e4bc: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10e4bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10e4c0: 0x8cac0004  lw          $t4, 0x4($a1)
    ctx->pc = 0x10e4c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x10e4c4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10e4c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10e4c8: 0x2d8d0005  sltiu       $t5, $t4, 0x5
    ctx->pc = 0x10e4c8u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x10e4cc: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x10e4ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10e4d0: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10e4d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e4d4: 0x11a00015  beqz        $t5, . + 4 + (0x15 << 2)
    ctx->pc = 0x10E4D4u;
    {
        const bool branch_taken_0x10e4d4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E4D4u;
        // 0x10e4d8: 0x1cf9021  addu        $s2, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e4d4) {
            ctx->pc = 0x10E52Cu;
            goto label_10e52c;
        }
    }
    ctx->pc = 0x10E4DCu;
    // 0x10e4dc: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x10e4dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x10e4e0: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x10e4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x10e4e4: 0x25ce5164  addiu       $t6, $t6, 0x5164
    ctx->pc = 0x10e4e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20836));
    // 0x10e4e8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10e4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10e4ec: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10e4ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10e4f0: 0x1a00008  jr          $t5
    ctx->pc = 0x10E4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10E4F8u: goto label_10e4f8;
            case 0x10E568u: goto label_10e568;
            case 0x10E580u: goto label_10e580;
            case 0x10E5BCu: goto label_10e5bc;
            case 0x10E63Cu: goto label_10e63c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E4F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10E4F8u;
label_10e4f8:
    // 0x10e4f8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x10e4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x10e4fc: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x10e4fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x10e500: 0x26480008  addiu       $t0, $s2, 0x8
    ctx->pc = 0x10e500u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x10e504: 0x24c69f00  addiu       $a2, $a2, -0x6100
    ctx->pc = 0x10e504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942464));
    // 0x10e508: 0x24e79f08  addiu       $a3, $a3, -0x60F8
    ctx->pc = 0x10e508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942472));
    // 0x10e50c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x10e50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x10e510: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x10E510u;
    SET_GPR_U32(ctx, 31, 0x10E518u);
    ctx->pc = 0x10E514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E510u;
    // 0x10e514: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x10E510u, 0x10E518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E518u;
label_10e518:
    // 0x10e518: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x10E518u;
    SET_GPR_U32(ctx, 31, 0x10E520u);
    ctx->pc = 0x10E51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E518u;
    // 0x10e51c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x10E518u, 0x10E520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E520u;
label_10e520:
    // 0x10e520: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x10e520u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x10e524: 0x441000e  bgez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x10E524u;
    {
        const bool branch_taken_0x10e524 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E524u;
        // 0x10e528: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e524) {
            ctx->pc = 0x10E560u;
            goto label_10e560;
        }
    }
    ctx->pc = 0x10E52Cu;
label_10e52c:
    // 0x10e52c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x10e52cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e530: 0xdfb00130  ld          $s0, 0x130($sp)
    ctx->pc = 0x10e530u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10e534: 0xdfb10138  ld          $s1, 0x138($sp)
    ctx->pc = 0x10e534u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x10e538: 0xdfb20140  ld          $s2, 0x140($sp)
    ctx->pc = 0x10e538u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10e53c: 0xdfb30148  ld          $s3, 0x148($sp)
    ctx->pc = 0x10e53cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x10e540: 0xdfb40150  ld          $s4, 0x150($sp)
    ctx->pc = 0x10e540u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10e544: 0xdfb50158  ld          $s5, 0x158($sp)
    ctx->pc = 0x10e544u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x10e548: 0xdfb60160  ld          $s6, 0x160($sp)
    ctx->pc = 0x10e548u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x10e54c: 0xdfb70168  ld          $s7, 0x168($sp)
    ctx->pc = 0x10e54cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x10e550: 0xdfbe0170  ld          $fp, 0x170($sp)
    ctx->pc = 0x10e550u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x10e554: 0xdfbf0178  ld          $ra, 0x178($sp)
    ctx->pc = 0x10e554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x10e558: 0x3e00008  jr          $ra
    ctx->pc = 0x10E558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E558u;
        // 0x10e55c: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E560u;
label_10e560:
    // 0x10e560: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x10E560u;
    {
        const bool branch_taken_0x10e560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E560u;
        // 0x10e564: 0xae8f0004  sw          $t7, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e560) {
            ctx->pc = 0x10E52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e52c;
        }
    }
    ctx->pc = 0x10E568u;
label_10e568:
    // 0x10e568: 0xc043420  jal         func_10D080
    ctx->pc = 0x10E568u;
    SET_GPR_U32(ctx, 31, 0x10E570u);
    ctx->pc = 0x10E56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E568u;
    // 0x10e56c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x10E568u, 0x10E570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E570u;
label_10e570:
    // 0x10e570: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x10E570u;
    {
        const bool branch_taken_0x10e570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E570u;
        // 0x10e574: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e570) {
            ctx->pc = 0x10E560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e560;
        }
    }
    ctx->pc = 0x10E578u;
    // 0x10e578: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x10E578u;
    {
        const bool branch_taken_0x10e578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e578) {
            ctx->pc = 0x10E52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e52c;
        }
    }
    ctx->pc = 0x10E580u;
label_10e580:
    // 0x10e580: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x10E580u;
    SET_GPR_U32(ctx, 31, 0x10E588u);
    ctx->pc = 0x10E584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E580u;
    // 0x10e584: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x10E580u, 0x10E588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E588u;
label_10e588:
    // 0x10e588: 0xae42008c  sw          $v0, 0x8C($s2)
    ctx->pc = 0x10e588u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 140), GPR_U32(ctx, 2));
    // 0x10e58c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x10e58cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e590: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x10e590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10e594: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x10e594u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x10e598: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x10e598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x10e59c: 0xae440090  sw          $a0, 0x90($s2)
    ctx->pc = 0x10e59cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 4));
    // 0x10e5a0: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x10e5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x10e5a4: 0xc066580  jal         func_199600
    ctx->pc = 0x10E5A4u;
    SET_GPR_U32(ctx, 31, 0x10E5ACu);
    ctx->pc = 0x10E5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E5A4u;
    // 0x10e5a8: 0xae4500b4  sw          $a1, 0xB4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 180), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199600u, 0x10E5A4u, 0x10E5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E5ACu;
label_10e5ac:
    // 0x10e5ac: 0xc04340e  jal         func_10D038
    ctx->pc = 0x10E5ACu;
    SET_GPR_U32(ctx, 31, 0x10E5B4u);
    ctx->pc = 0x10E5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E5ACu;
    // 0x10e5b0: 0x8e840008  lw          $a0, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x10E5ACu, 0x10E5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E5B4u;
label_10e5b4:
    // 0x10e5b4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x10E5B4u;
    {
        const bool branch_taken_0x10e5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E5B4u;
        // 0x10e5b8: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e5b4) {
            ctx->pc = 0x10E560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e560;
        }
    }
    ctx->pc = 0x10E5BCu;
label_10e5bc:
    // 0x10e5bc: 0x8e4e008c  lw          $t6, 0x8C($s2)
    ctx->pc = 0x10e5bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x10e5c0: 0x8dd30000  lw          $s3, 0x0($t6)
    ctx->pc = 0x10e5c0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x10e5c4: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x10e5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x10e5c8: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x10e5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x10e5cc: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x10E5CCu;
    {
        const bool branch_taken_0x10e5cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E5CCu;
        // 0x10e5d0: 0xae4f00c0  sw          $t7, 0xC0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e5cc) {
            ctx->pc = 0x10E630u;
            goto label_10e630;
        }
    }
    ctx->pc = 0x10E5D4u;
    // 0x10e5d4: 0xc043f5c  jal         func_10FD70
    ctx->pc = 0x10E5D4u;
    SET_GPR_U32(ctx, 31, 0x10E5DCu);
    ctx->pc = 0x10E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E5D4u;
    // 0x10e5d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD70u, 0x10E5D4u, 0x10E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E5DCu;
label_10e5dc:
    // 0x10e5dc: 0x27200  sll         $t6, $v0, 8
    ctx->pc = 0x10e5dcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x10e5e0: 0xae4200b8  sw          $v0, 0xB8($s2)
    ctx->pc = 0x10e5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 184), GPR_U32(ctx, 2));
    // 0x10e5e4: 0xae4e00bc  sw          $t6, 0xBC($s2)
    ctx->pc = 0x10e5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 188), GPR_U32(ctx, 14));
    // 0x10e5e8: 0x8e4f00c0  lw          $t7, 0xC0($s2)
    ctx->pc = 0x10e5e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 192)));
    // 0x10e5ec: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x10E5ECu;
    {
        const bool branch_taken_0x10e5ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E5ECu;
        // 0x10e5f0: 0x26700028  addiu       $s0, $s3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e5ec) {
            ctx->pc = 0x10E628u;
            goto label_10e628;
        }
    }
    ctx->pc = 0x10E5F4u;
    // 0x10e5f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x10e5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_10e5f8:
    // 0x10e5f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x10e5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e5fc: 0x8e4500bc  lw          $a1, 0xBC($s2)
    ctx->pc = 0x10e5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x10e600: 0x8e4700b8  lw          $a3, 0xB8($s2)
    ctx->pc = 0x10e600u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 184)));
    // 0x10e604: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x10e604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x10e608: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x10e608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x10e60c: 0xc065a58  jal         func_196960
    ctx->pc = 0x10E60Cu;
    SET_GPR_U32(ctx, 31, 0x10E614u);
    ctx->pc = 0x10E610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E60Cu;
    // 0x10e610: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x10E60Cu, 0x10E614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E614u;
label_10e614:
    // 0x10e614: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x10e614u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x10e618: 0x8e4f00c0  lw          $t7, 0xC0($s2)
    ctx->pc = 0x10e618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 192)));
    // 0x10e61c: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x10e61cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x10e620: 0x55e0fff5  bnel        $t7, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x10E620u;
    {
        const bool branch_taken_0x10e620 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10e620) {
            ctx->pc = 0x10E624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E620u;
            // 0x10e624: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e5f8;
        }
    }
    ctx->pc = 0x10E628u;
label_10e628:
    // 0x10e628: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x10E628u;
    {
        const bool branch_taken_0x10e628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E628u;
        // 0x10e62c: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e628) {
            ctx->pc = 0x10E560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e560;
        }
    }
    ctx->pc = 0x10E630u;
label_10e630:
    // 0x10e630: 0xae4000bc  sw          $zero, 0xBC($s2)
    ctx->pc = 0x10e630u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 188), GPR_U32(ctx, 0));
    // 0x10e634: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x10E634u;
    {
        const bool branch_taken_0x10e634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E634u;
        // 0x10e638: 0xae4000b8  sw          $zero, 0xB8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 184), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e634) {
            ctx->pc = 0x10E628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e628;
        }
    }
    ctx->pc = 0x10E63Cu;
label_10e63c:
    // 0x10e63c: 0x8e4f008c  lw          $t7, 0x8C($s2)
    ctx->pc = 0x10e63cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x10e640: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x10e640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e644: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10e644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e648: 0xafdd0100  sw          $sp, 0x100($fp)
    ctx->pc = 0x10e648u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 256), GPR_U32(ctx, 29));
    // 0x10e64c: 0x8df50000  lw          $s5, 0x0($t7)
    ctx->pc = 0x10e64cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10e650: 0x8ea50010  lw          $a1, 0x10($s5)
    ctx->pc = 0x10e650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x10e654: 0x2a52821  addu        $a1, $s5, $a1
    ctx->pc = 0x10e654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x10e658: 0xc069012  jal         func_1A4048
    ctx->pc = 0x10E658u;
    SET_GPR_U32(ctx, 31, 0x10E660u);
    ctx->pc = 0x10E65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E658u;
    // 0x10e65c: 0xae450094  sw          $a1, 0x94($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 148), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4048u, 0x10E658u, 0x10E660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E660u;
label_10e660:
    // 0x10e660: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x10e660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x10e664: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10e664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10e668: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x10e668u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
    // 0x10e66c: 0x24845130  addiu       $a0, $a0, 0x5130
    ctx->pc = 0x10e66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20784));
    // 0x10e670: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e674: 0x85f00012  lh          $s0, 0x12($t7)
    ctx->pc = 0x10e674u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 18)));
    // 0x10e678: 0x107980  sll         $t7, $s0, 6
    ctx->pc = 0x10e678u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x10e67c: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x10e67cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x10e680: 0xc059838  jal         func_1660E0
    ctx->pc = 0x10E680u;
    SET_GPR_U32(ctx, 31, 0x10E688u);
    ctx->pc = 0x10E684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E680u;
    // 0x10e684: 0xafcf0104  sw          $t7, 0x104($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 260), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x10E680u, 0x10E688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E688u;
label_10e688:
    // 0x10e688: 0xae420098  sw          $v0, 0x98($s2)
    ctx->pc = 0x10e688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 2));
    // 0x10e68c: 0x8fcf0104  lw          $t7, 0x104($fp)
    ctx->pc = 0x10e68cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 260)));
    // 0x10e690: 0x3afe823  subu        $sp, $sp, $t7
    ctx->pc = 0x10e690u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x10e694: 0xafdd0108  sw          $sp, 0x108($fp)
    ctx->pc = 0x10e694u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 264), GPR_U32(ctx, 29));
    // 0x10e698: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x10E698u;
    {
        const bool branch_taken_0x10e698 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E698u;
        // 0x10e69c: 0x8c530000  lw          $s3, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e698) {
            ctx->pc = 0x10E6CCu;
            goto label_10e6cc;
        }
    }
    ctx->pc = 0x10E6A0u;
    // 0x10e6a0: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x10e6a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6a4: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x10e6a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_10e6a8:
    // 0x10e6a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10e6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x10e6acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6b0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x10e6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6b4: 0xc06acd6  jal         func_1AB358
    ctx->pc = 0x10E6B4u;
    SET_GPR_U32(ctx, 31, 0x10E6BCu);
    ctx->pc = 0x10E6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E6B4u;
    // 0x10e6b8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB358u, 0x10E6B4u, 0x10E6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E6BCu;
label_10e6bc:
    // 0x10e6bc: 0x237782b  sltu        $t7, $s1, $s7
    ctx->pc = 0x10e6bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x10e6c0: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10E6C0u;
    {
        const bool branch_taken_0x10e6c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E6C0u;
        // 0x10e6c4: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e6c0) {
            ctx->pc = 0x10E6A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e6a8;
        }
    }
    ctx->pc = 0x10E6C8u;
    // 0x10e6c8: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x10e6c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_10e6cc:
    // 0x10e6cc: 0x8fc40108  lw          $a0, 0x108($fp)
    ctx->pc = 0x10e6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 264)));
    // 0x10e6d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x10e6d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6d4: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x10e6d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6d8: 0xc06af76  jal         func_1ABDD8
    ctx->pc = 0x10E6D8u;
    SET_GPR_U32(ctx, 31, 0x10E6E0u);
    ctx->pc = 0x10E6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E6D8u;
    // 0x10e6dc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABDD8u, 0x10E6D8u, 0x10E6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E6E0u;
label_10e6e0:
    // 0x10e6e0: 0x8fc50104  lw          $a1, 0x104($fp)
    ctx->pc = 0x10e6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 260)));
    // 0x10e6e4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10e6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10e6e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e6e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6ec: 0xc059838  jal         func_1660E0
    ctx->pc = 0x10E6ECu;
    SET_GPR_U32(ctx, 31, 0x10E6F4u);
    ctx->pc = 0x10E6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E6ECu;
    // 0x10e6f0: 0x24845148  addiu       $a0, $a0, 0x5148 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x10E6ECu, 0x10E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E6F4u;
label_10e6f4:
    // 0x10e6f4: 0xae42009c  sw          $v0, 0x9C($s2)
    ctx->pc = 0x10e6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 2));
    // 0x10e6f8: 0xc068490  jal         func_1A1240
    ctx->pc = 0x10E6F8u;
    SET_GPR_U32(ctx, 31, 0x10E700u);
    ctx->pc = 0x10E6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E6F8u;
    // 0x10e6fc: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x10E6F8u, 0x10E700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E700u;
label_10e700:
    // 0x10e700: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x10E700u;
    {
        const bool branch_taken_0x10e700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E700u;
        // 0x10e704: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e700) {
            ctx->pc = 0x10E74Cu;
            goto label_10e74c;
        }
    }
    ctx->pc = 0x10E708u;
    // 0x10e708: 0x8fd00108  lw          $s0, 0x108($fp)
    ctx->pc = 0x10e708u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 264)));
label_10e70c:
    // 0x10e70c: 0xda1c0000  lqc2        $vf28, 0x0($s0)
    ctx->pc = 0x10e70cu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10e710: 0xda1d0010  lqc2        $vf29, 0x10($s0)
    ctx->pc = 0x10e710u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10e714: 0xda1e0020  lqc2        $vf30, 0x20($s0)
    ctx->pc = 0x10e714u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10e718: 0xda1f0030  lqc2        $vf31, 0x30($s0)
    ctx->pc = 0x10e718u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x10e71c: 0xc0684ee  jal         func_1A13B8
    ctx->pc = 0x10E71Cu;
    SET_GPR_U32(ctx, 31, 0x10E724u);
    ctx->pc = 0x1A13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A13B8u, 0x10E71Cu, 0x10E724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E724u;
label_10e724:
    // 0x10e724: 0xfa3c0000  sqc2        $vf28, 0x0($s1)
    ctx->pc = 0x10e724u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x10e728: 0xfa3d0010  sqc2        $vf29, 0x10($s1)
    ctx->pc = 0x10e728u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x10e72c: 0xfa3e0020  sqc2        $vf30, 0x20($s1)
    ctx->pc = 0x10e72cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x10e730: 0xfa3f0030  sqc2        $vf31, 0x30($s1)
    ctx->pc = 0x10e730u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x10e734: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x10e734u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x10e738: 0x26310040  addiu       $s1, $s1, 0x40
    ctx->pc = 0x10e738u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x10e73c: 0x277782b  sltu        $t7, $s3, $s7
    ctx->pc = 0x10e73cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x10e740: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x10E740u;
    {
        const bool branch_taken_0x10e740 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E740u;
        // 0x10e744: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e740) {
            ctx->pc = 0x10E70Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e70c;
        }
    }
    ctx->pc = 0x10E748u;
    // 0x10e748: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x10e748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_10e74c:
    // 0x10e74c: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x10E74Cu;
    SET_GPR_U32(ctx, 31, 0x10E754u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x10E74Cu, 0x10E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E754u;
label_10e754:
    // 0x10e754: 0x8eaf001c  lw          $t7, 0x1C($s5)
    ctx->pc = 0x10e754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x10e758: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E758u;
    {
        const bool branch_taken_0x10e758 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e758) {
            ctx->pc = 0x10E75Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E758u;
            // 0x10e75c: 0xae4000a8  sw          $zero, 0xA8($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 168), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E76Cu;
            goto label_10e76c;
        }
    }
    ctx->pc = 0x10E760u;
    // 0x10e760: 0x8eaf0018  lw          $t7, 0x18($s5)
    ctx->pc = 0x10e760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x10e764: 0x2af7821  addu        $t7, $s5, $t7
    ctx->pc = 0x10e764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x10e768: 0xae4f00a8  sw          $t7, 0xA8($s2)
    ctx->pc = 0x10e768u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 168), GPR_U32(ctx, 15));
label_10e76c:
    // 0x10e76c: 0x8eaf0020  lw          $t7, 0x20($s5)
    ctx->pc = 0x10e76cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x10e770: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10e770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10e774: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x10e774u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x10e778: 0x24845158  addiu       $a0, $a0, 0x5158
    ctx->pc = 0x10e778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20824));
    // 0x10e77c: 0x2af7821  addu        $t7, $s5, $t7
    ctx->pc = 0x10e77cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x10e780: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e784: 0xc059838  jal         func_1660E0
    ctx->pc = 0x10E784u;
    SET_GPR_U32(ctx, 31, 0x10E78Cu);
    ctx->pc = 0x10E788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E784u;
    // 0x10e788: 0xae4f00a4  sw          $t7, 0xA4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 164), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x10E784u, 0x10E78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E78Cu;
label_10e78c:
    // 0x10e78c: 0xae4200a0  sw          $v0, 0xA0($s2)
    ctx->pc = 0x10e78cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 2));
    // 0x10e790: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x10e790u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e794: 0x8e4d00a4  lw          $t5, 0xA4($s2)
    ctx->pc = 0x10e794u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
    // 0x10e798: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x10e798u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10e79c: 0xae4e00b0  sw          $t6, 0xB0($s2)
    ctx->pc = 0x10e79cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 14));
    // 0x10e7a0: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x10e7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x10e7a4: 0x8eaf0024  lw          $t7, 0x24($s5)
    ctx->pc = 0x10e7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x10e7a8: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x10E7A8u;
    {
        const bool branch_taken_0x10e7a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E7A8u;
        // 0x10e7ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e7a8) {
            ctx->pc = 0x10E80Cu;
            goto label_10e80c;
        }
    }
    ctx->pc = 0x10E7B0u;
    // 0x10e7b0: 0x2409000d  addiu       $t1, $zero, 0xD
    ctx->pc = 0x10e7b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x10e7b4: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x10e7b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10e7b8: 0x91ae0000  lbu         $t6, 0x0($t5)
    ctx->pc = 0x10e7b8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
label_10e7bc:
    // 0x10e7bc: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x10e7bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x10e7c0: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x10e7c0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x10e7c4: 0x15e90004  bne         $t7, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E7C4u;
    {
        const bool branch_taken_0x10e7c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 9));
        ctx->pc = 0x10E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E7C4u;
        // 0x10e7c8: 0xe7e00  sll         $t7, $t6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e7c4) {
            ctx->pc = 0x10E7D8u;
            goto label_10e7d8;
        }
    }
    ctx->pc = 0x10E7CCu;
    // 0x10e7cc: 0xa1a00000  sb          $zero, 0x0($t5)
    ctx->pc = 0x10e7ccu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x10e7d0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x10e7d0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e7d4: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x10e7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
label_10e7d8:
    // 0x10e7d8: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x10e7d8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x10e7dc: 0x15ea0006  bne         $t7, $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E7DCu;
    {
        const bool branch_taken_0x10e7dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 10));
        ctx->pc = 0x10E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E7DCu;
        // 0x10e7e0: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e7dc) {
            ctx->pc = 0x10E7F8u;
            goto label_10e7f8;
        }
    }
    ctx->pc = 0x10E7E4u;
    // 0x10e7e4: 0x8e4e00b0  lw          $t6, 0xB0($s2)
    ctx->pc = 0x10e7e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
    // 0x10e7e8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x10e7e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x10e7ec: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x10e7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x10e7f0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10e7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10e7f4: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x10e7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
label_10e7f8:
    // 0x10e7f8: 0x8eaf0024  lw          $t7, 0x24($s5)
    ctx->pc = 0x10e7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x10e7fc: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x10e7fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x10e800: 0x18f782b  sltu        $t7, $t4, $t7
    ctx->pc = 0x10e800u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x10e804: 0x55e0ffed  bnel        $t7, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x10E804u;
    {
        const bool branch_taken_0x10e804 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10e804) {
            ctx->pc = 0x10E808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E804u;
            // 0x10e808: 0x91ae0000  lbu         $t6, 0x0($t5) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E7BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e7bc;
        }
    }
    ctx->pc = 0x10E80Cu;
label_10e80c:
    // 0x10e80c: 0x256e0001  addiu       $t6, $t3, 0x1
    ctx->pc = 0x10e80cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x10e810: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10e810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e814: 0xa24f0088  sb          $t7, 0x88($s2)
    ctx->pc = 0x10e814u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 136), (uint8_t)GPR_U32(ctx, 15));
    // 0x10e818: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x10e818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e81c: 0xae4e00ac  sw          $t6, 0xAC($s2)
    ctx->pc = 0x10e81cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 172), GPR_U32(ctx, 14));
    // 0x10e820: 0xc043912  jal         func_10E448
    ctx->pc = 0x10E820u;
    SET_GPR_U32(ctx, 31, 0x10E828u);
    ctx->pc = 0x10E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E820u;
    // 0x10e824: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E448u, 0x10E820u, 0x10E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E828u;
label_10e828:
    // 0x10e828: 0x1000ff40  b           . + 4 + (-0xC0 << 2)
    ctx->pc = 0x10E828u;
    {
        const bool branch_taken_0x10e828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E828u;
        // 0x10e82c: 0x8fdd0100  lw          $sp, 0x100($fp) (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e828) {
            ctx->pc = 0x10E52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e52c;
        }
    }
    ctx->pc = 0x10E830u;
}
