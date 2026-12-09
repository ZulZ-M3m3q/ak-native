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

// Function: sub_001EB170
// Address: 0x1eb170 - 0x1eb2b8
void sub_001EB170_0x1eb170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB170_0x1eb170");
#endif

    switch (ctx->pc) {
        case 0x1eb1b4u: goto label_1eb1b4;
        case 0x1eb1d4u: goto label_1eb1d4;
        case 0x1eb1fcu: goto label_1eb1fc;
        case 0x1eb208u: goto label_1eb208;
        case 0x1eb20cu: goto label_1eb20c;
        case 0x1eb214u: goto label_1eb214;
        case 0x1eb240u: goto label_1eb240;
        case 0x1eb25cu: goto label_1eb25c;
        case 0x1eb268u: goto label_1eb268;
        case 0x1eb270u: goto label_1eb270;
        case 0x1eb290u: goto label_1eb290;
        case 0x1eb2a0u: goto label_1eb2a0;
        case 0x1eb2b0u: goto label_1eb2b0;
        default: break;
    }

    ctx->pc = 0x1eb170u;

    // 0x1eb170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1eb170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1eb174: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x1eb174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1eb178: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1eb178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1eb17c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1eb17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1eb180: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1eb180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1eb184: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x1eb184u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1eb188: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1eb188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1eb18c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1eb18cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb190: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1eb190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1eb194: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1eb194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb198: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1EB198u;
    {
        const bool branch_taken_0x1eb198 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EB19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB198u;
        // 0x1eb19c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb198) {
            ctx->pc = 0x1EB1D4u;
            goto label_1eb1d4;
        }
    }
    ctx->pc = 0x1EB1A0u;
    // 0x1eb1a0: 0x24cf0003  addiu       $t7, $a2, 0x3
    ctx->pc = 0x1eb1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x1eb1a4: 0x240efffc  addiu       $t6, $zero, -0x4
    ctx->pc = 0x1eb1a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1eb1a8: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1eb1a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1eb1ac: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1eb1acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1eb1b0: 0x25e20004  addiu       $v0, $t7, 0x4
    ctx->pc = 0x1eb1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1eb1b4:
    // 0x1eb1b4: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x1eb1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
    // 0x1eb1b8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1eb1b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb1bc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1eb1bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1eb1c0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1eb1c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb1c4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1eb1c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1eb1c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1eb1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB1CCu;
        // 0x1eb1d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB1D4u;
label_1eb1d4:
    // 0x1eb1d4: 0x320e000f  andi        $t6, $s0, 0xF
    ctx->pc = 0x1eb1d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x1eb1d8: 0x2dcf000d  sltiu       $t7, $t6, 0xD
    ctx->pc = 0x1eb1d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x1eb1dc: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x1EB1DCu;
    {
        const bool branch_taken_0x1eb1dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB1DCu;
        // 0x1eb1e0: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb1dc) {
            ctx->pc = 0x1EB2B0u;
            goto label_1eb2b0;
        }
    }
    ctx->pc = 0x1EB1E4u;
    // 0x1eb1e4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1eb1e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1eb1e8: 0x25ce3898  addiu       $t6, $t6, 0x3898
    ctx->pc = 0x1eb1e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14488));
    // 0x1eb1ec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1eb1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1eb1f0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1eb1f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1eb1f4: 0x1a00008  jr          $t5
    ctx->pc = 0x1EB1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1EB1FCu: goto label_1eb1fc;
            case 0x1EB240u: goto label_1eb240;
            case 0x1EB25Cu: goto label_1eb25c;
            case 0x1EB270u: goto label_1eb270;
            case 0x1EB290u: goto label_1eb290;
            case 0x1EB2A0u: goto label_1eb2a0;
            case 0x1EB2B0u: goto label_1eb2b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB1F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EB1FCu;
label_1eb1fc:
    // 0x1eb1fc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1eb1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb200: 0xc07ac38  jal         func_1EB0E0
    ctx->pc = 0x1EB200u;
    SET_GPR_U32(ctx, 31, 0x1EB208u);
    ctx->pc = 0x1EB204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB200u;
    // 0x1eb204: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB0E0u, 0x1EB200u, 0x1EB208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB208u;
label_1eb208:
    // 0x1eb208: 0xdfaf0000  ld          $t7, 0x0($sp)
    ctx->pc = 0x1eb208u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1eb20c:
    // 0x1eb20c: 0xf283c  dsll32      $a1, $t7, 0
    ctx->pc = 0x1eb20cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1eb210: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1eb210u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_1eb214:
    // 0x1eb214: 0x10a0ffe7  beqz        $a1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1EB214u;
    {
        const bool branch_taken_0x1eb214 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB214u;
        // 0x1eb218: 0xb26021  addu        $t4, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb214) {
            ctx->pc = 0x1EB1B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb1b4;
        }
    }
    ctx->pc = 0x1EB21Cu;
    // 0x1eb21c: 0x320f0070  andi        $t7, $s0, 0x70
    ctx->pc = 0x1eb21cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)112);
    // 0x1eb220: 0xb36821  addu        $t5, $a1, $s3
    ctx->pc = 0x1eb220u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x1eb224: 0x39ef0010  xori        $t7, $t7, 0x10
    ctx->pc = 0x1eb224u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)16);
    // 0x1eb228: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x1eb228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb22c: 0x320e0080  andi        $t6, $s0, 0x80
    ctx->pc = 0x1eb22cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
    // 0x1eb230: 0x11c0ffe0  beqz        $t6, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1EB230u;
    {
        const bool branch_taken_0x1eb230 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB230u;
        // 0x1eb234: 0x18f280a  movz        $a1, $t4, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb230) {
            ctx->pc = 0x1EB1B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb1b4;
        }
    }
    ctx->pc = 0x1EB238u;
    // 0x1eb238: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1EB238u;
    {
        const bool branch_taken_0x1eb238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB238u;
        // 0x1eb23c: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb238) {
            ctx->pc = 0x1EB1B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb1b4;
        }
    }
    ctx->pc = 0x1EB240u;
label_1eb240:
    // 0x1eb240: 0x90cf0001  lbu         $t7, 0x1($a2)
    ctx->pc = 0x1eb240u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1eb244: 0x24c20002  addiu       $v0, $a2, 0x2
    ctx->pc = 0x1eb244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1eb248: 0x90ce0000  lbu         $t6, 0x0($a2)
    ctx->pc = 0x1eb248u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1eb24c: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1eb24cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1eb250: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1eb250u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1eb254: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1EB254u;
    {
        const bool branch_taken_0x1eb254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB254u;
        // 0x1eb258: 0x31e5ffff  andi        $a1, $t7, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb254) {
            ctx->pc = 0x1EB214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb214;
        }
    }
    ctx->pc = 0x1EB25Cu;
label_1eb25c:
    // 0x1eb25c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1eb25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb260: 0xc07ac46  jal         func_1EB118
    ctx->pc = 0x1EB260u;
    SET_GPR_U32(ctx, 31, 0x1EB268u);
    ctx->pc = 0x1EB264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB260u;
    // 0x1eb264: 0x27a50008  addiu       $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB118u, 0x1EB260u, 0x1EB268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB268u;
label_1eb268:
    // 0x1eb268: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1EB268u;
    {
        const bool branch_taken_0x1eb268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB268u;
        // 0x1eb26c: 0xdfaf0008  ld          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb268) {
            ctx->pc = 0x1EB20Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb20c;
        }
    }
    ctx->pc = 0x1EB270u;
label_1eb270:
    // 0x1eb270: 0x90cf0001  lbu         $t7, 0x1($a2)
    ctx->pc = 0x1eb270u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1eb274: 0x24c20002  addiu       $v0, $a2, 0x2
    ctx->pc = 0x1eb274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1eb278: 0x90ce0000  lbu         $t6, 0x0($a2)
    ctx->pc = 0x1eb278u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1eb27c: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1eb27cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1eb280: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1eb280u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1eb284: 0xf2c00  sll         $a1, $t7, 16
    ctx->pc = 0x1eb284u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1eb288: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1EB288u;
    {
        const bool branch_taken_0x1eb288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB288u;
        // 0x1eb28c: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb288) {
            ctx->pc = 0x1EB214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb214;
        }
    }
    ctx->pc = 0x1EB290u;
label_1eb290:
    // 0x1eb290: 0x98c50000  lwr         $a1, 0x0($a2)
    ctx->pc = 0x1eb290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x1eb294: 0x88c50003  lwl         $a1, 0x3($a2)
    ctx->pc = 0x1eb294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x1eb298: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1EB298u;
    {
        const bool branch_taken_0x1eb298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB298u;
        // 0x1eb29c: 0x24c20004  addiu       $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb298) {
            ctx->pc = 0x1EB214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb214;
        }
    }
    ctx->pc = 0x1EB2A0u;
label_1eb2a0:
    // 0x1eb2a0: 0x6ccf0000  ldr         $t7, 0x0($a2)
    ctx->pc = 0x1eb2a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x1eb2a4: 0x68cf0007  ldl         $t7, 0x7($a2)
    ctx->pc = 0x1eb2a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x1eb2a8: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1EB2A8u;
    {
        const bool branch_taken_0x1eb2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB2A8u;
        // 0x1eb2ac: 0x24c20008  addiu       $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb2a8) {
            ctx->pc = 0x1EB20Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb20c;
        }
    }
    ctx->pc = 0x1EB2B0u;
label_1eb2b0:
    // 0x1eb2b0: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1EB2B0u;
    SET_GPR_U32(ctx, 31, 0x1EB2B8u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1EB2B0u, 0x1EB2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB2B8u;
}
