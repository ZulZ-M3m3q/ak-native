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

// Function: sub_00235168
// Address: 0x235168 - 0x2352c8
void sub_00235168_0x235168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235168_0x235168");
#endif

    switch (ctx->pc) {
        case 0x2351c8u: goto label_2351c8;
        case 0x2351d4u: goto label_2351d4;
        case 0x2351d8u: goto label_2351d8;
        case 0x2351e0u: goto label_2351e0;
        case 0x235200u: goto label_235200;
        case 0x235204u: goto label_235204;
        case 0x23520cu: goto label_23520c;
        case 0x235214u: goto label_235214;
        case 0x235238u: goto label_235238;
        case 0x235240u: goto label_235240;
        case 0x235248u: goto label_235248;
        case 0x2352a4u: goto label_2352a4;
        case 0x2352b0u: goto label_2352b0;
        case 0x2352bcu: goto label_2352bc;
        default: break;
    }

    ctx->pc = 0x235168u;

    // 0x235168: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x235168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23516c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23516cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x235170: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x235170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x235174: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x235174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x235178: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x235178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23517c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x23517cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x235180: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x235180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235184: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x235184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x235188: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x235188u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23518c: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x23518cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x235190: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x235190u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x235194: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x235194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x235198: 0x14cf001e  bne         $a2, $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x235198u;
    {
        const bool branch_taken_0x235198 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        ctx->pc = 0x23519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235198u;
        // 0x23519c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235198) {
            ctx->pc = 0x235214u;
            goto label_235214;
        }
    }
    ctx->pc = 0x2351A0u;
    // 0x2351a0: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x2351a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2351a4: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2351A4u;
    {
        const bool branch_taken_0x2351a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2351a4) {
            ctx->pc = 0x2351A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2351A4u;
            // 0x2351a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2351C8u;
            goto label_2351c8;
        }
    }
    ctx->pc = 0x2351ACu;
    // 0x2351ac: 0x8cef0000  lw          $t7, 0x0($a3)
    ctx->pc = 0x2351acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2351b0: 0x8cce0010  lw          $t6, 0x10($a2)
    ctx->pc = 0x2351b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x2351b4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x2351b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x2351b8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x2351b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x2351bc: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x2351BCu;
    {
        const bool branch_taken_0x2351bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2351C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2351BCu;
        // 0x2351c0: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2351bc) {
            ctx->pc = 0x235200u;
            goto label_235200;
        }
    }
    ctx->pc = 0x2351C4u;
    // 0x2351c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2351c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2351c8:
    // 0x2351c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2351c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2351cc: 0xc08e620  jal         func_239880
    ctx->pc = 0x2351CCu;
    SET_GPR_U32(ctx, 31, 0x2351D4u);
    ctx->pc = 0x2351D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2351CCu;
    // 0x2351d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239880u, 0x2351CCu, 0x2351D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2351D4u;
label_2351d4:
    // 0x2351d4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2351d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2351d8:
    // 0x2351d8: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x2351d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x2351dc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2351dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2351e0:
    // 0x2351e0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x2351e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2351e4: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x2351e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2351e8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x2351e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2351ec: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x2351ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2351f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2351f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2351f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2351F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2351F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2351F4u;
        // 0x2351f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2351F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2351FCu;
    // 0x2351fc: 0x0  nop
    ctx->pc = 0x2351fcu;
    // NOP
label_235200:
    // 0x235200: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x235200u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_235204:
    // 0x235204: 0xc08e5d4  jal         func_239750
    ctx->pc = 0x235204u;
    SET_GPR_U32(ctx, 31, 0x23520Cu);
    ctx->pc = 0x239750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239750u, 0x235204u, 0x23520Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23520Cu;
label_23520c:
    // 0x23520c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x23520Cu;
    {
        const bool branch_taken_0x23520c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23520Cu;
        // 0x235210: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23520c) {
            ctx->pc = 0x2351E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2351e0;
        }
    }
    ctx->pc = 0x235214u;
label_235214:
    // 0x235214: 0x54ce000a  bnel        $a2, $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x235214u;
    {
        const bool branch_taken_0x235214 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 14));
        if (branch_taken_0x235214) {
            ctx->pc = 0x235218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235214u;
            // 0x235218: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235240u;
            goto label_235240;
        }
    }
    ctx->pc = 0x23521Cu;
    // 0x23521c: 0x8cc7000c  lw          $a3, 0xC($a2)
    ctx->pc = 0x23521cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x235220: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x235220u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x235224: 0x8cef0010  lw          $t7, 0x10($a3)
    ctx->pc = 0x235224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x235228: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x235228u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x23522c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x23522cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x235230: 0x11e0ffe5  beqz        $t7, . + 4 + (-0x1B << 2)
    ctx->pc = 0x235230u;
    {
        const bool branch_taken_0x235230 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x235234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235230u;
        // 0x235234: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235230) {
            ctx->pc = 0x2351C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2351c8;
        }
    }
    ctx->pc = 0x235238u;
label_235238:
    // 0x235238: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x235238u;
    {
        const bool branch_taken_0x235238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235238u;
        // 0x23523c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235238) {
            ctx->pc = 0x235204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235204;
        }
    }
    ctx->pc = 0x235240u;
label_235240:
    // 0x235240: 0xc085c38  jal         func_2170E0
    ctx->pc = 0x235240u;
    SET_GPR_U32(ctx, 31, 0x235248u);
    ctx->pc = 0x235244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235240u;
    // 0x235244: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170E0u, 0x235240u, 0x235248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235248u;
label_235248:
    // 0x235248: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x235248u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23524c: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x23524cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x235250: 0x8cef0010  lw          $t7, 0x10($a3)
    ctx->pc = 0x235250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x235254: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x235254u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x235258: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x235258u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x23525c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x23525Cu;
    {
        const bool branch_taken_0x23525c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x235260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23525Cu;
        // 0x235260: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23525c) {
            ctx->pc = 0x23527Cu;
            goto label_23527c;
        }
    }
    ctx->pc = 0x235264u;
    // 0x235264: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x235264u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x235268: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x235268u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x23526c: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x23526cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x235270: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x235270u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x235274: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x235274u;
    {
        const bool branch_taken_0x235274 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x235274) {
            ctx->pc = 0x235278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235274u;
            // 0x235278: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23527Cu;
            goto label_23527c;
        }
    }
    ctx->pc = 0x23527Cu;
label_23527c:
    // 0x23527c: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x23527cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x235280: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x235280u;
    {
        const bool branch_taken_0x235280 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x235284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235280u;
        // 0x235284: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235280) {
            ctx->pc = 0x2352B0u;
            goto label_2352b0;
        }
    }
    ctx->pc = 0x235288u;
    // 0x235288: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x235288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x23528c: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x23528Cu;
    {
        const bool branch_taken_0x23528c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x23528c) {
            ctx->pc = 0x235290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23528Cu;
            // 0x235290: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2352A4u;
            goto label_2352a4;
        }
    }
    ctx->pc = 0x235294u;
    // 0x235294: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x235294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235298: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x235298u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23529c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x23529Cu;
    {
        const bool branch_taken_0x23529c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2352A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23529Cu;
        // 0x2352a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23529c) {
            ctx->pc = 0x235238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235238;
        }
    }
    ctx->pc = 0x2352A4u;
label_2352a4:
    // 0x2352a4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2352a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2352a8: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2352A8u;
    {
        const bool branch_taken_0x2352a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2352ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2352A8u;
        // 0x2352ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2352a8) {
            ctx->pc = 0x235200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235200;
        }
    }
    ctx->pc = 0x2352B0u;
label_2352b0:
    // 0x2352b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2352b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2352b4: 0xc08e620  jal         func_239880
    ctx->pc = 0x2352B4u;
    SET_GPR_U32(ctx, 31, 0x2352BCu);
    ctx->pc = 0x2352B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2352B4u;
    // 0x2352b8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239880u, 0x2352B4u, 0x2352BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2352BCu;
label_2352bc:
    // 0x2352bc: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x2352BCu;
    {
        const bool branch_taken_0x2352bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2352C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2352BCu;
        // 0x2352c0: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2352bc) {
            ctx->pc = 0x2351D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2351d8;
        }
    }
    ctx->pc = 0x2352C4u;
    // 0x2352c4: 0x0  nop
    ctx->pc = 0x2352c4u;
    // NOP
    ctx->pc = 0x2352c8u;
}
