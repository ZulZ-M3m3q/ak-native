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

// Function: sub_00150170
// Address: 0x150170 - 0x150240
void sub_00150170_0x150170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150170_0x150170");
#endif

    switch (ctx->pc) {
        case 0x150170u: goto label_150170;
        case 0x150174u: goto label_150174;
        case 0x150178u: goto label_150178;
        case 0x15017cu: goto label_15017c;
        case 0x150180u: goto label_150180;
        case 0x150184u: goto label_150184;
        case 0x150188u: goto label_150188;
        case 0x15018cu: goto label_15018c;
        case 0x150190u: goto label_150190;
        case 0x150194u: goto label_150194;
        case 0x150198u: goto label_150198;
        case 0x15019cu: goto label_15019c;
        case 0x1501a0u: goto label_1501a0;
        case 0x1501a4u: goto label_1501a4;
        case 0x1501a8u: goto label_1501a8;
        case 0x1501acu: goto label_1501ac;
        case 0x1501b0u: goto label_1501b0;
        case 0x1501b4u: goto label_1501b4;
        case 0x1501b8u: goto label_1501b8;
        case 0x1501bcu: goto label_1501bc;
        case 0x1501c0u: goto label_1501c0;
        case 0x1501c4u: goto label_1501c4;
        case 0x1501c8u: goto label_1501c8;
        case 0x1501ccu: goto label_1501cc;
        case 0x1501d0u: goto label_1501d0;
        case 0x1501d4u: goto label_1501d4;
        case 0x1501d8u: goto label_1501d8;
        case 0x1501dcu: goto label_1501dc;
        case 0x1501e0u: goto label_1501e0;
        case 0x1501e4u: goto label_1501e4;
        case 0x1501e8u: goto label_1501e8;
        case 0x1501ecu: goto label_1501ec;
        case 0x1501f0u: goto label_1501f0;
        case 0x1501f4u: goto label_1501f4;
        case 0x1501f8u: goto label_1501f8;
        case 0x1501fcu: goto label_1501fc;
        case 0x150200u: goto label_150200;
        case 0x150204u: goto label_150204;
        case 0x150208u: goto label_150208;
        case 0x15020cu: goto label_15020c;
        case 0x150210u: goto label_150210;
        case 0x150214u: goto label_150214;
        case 0x150218u: goto label_150218;
        case 0x15021cu: goto label_15021c;
        case 0x150220u: goto label_150220;
        case 0x150224u: goto label_150224;
        case 0x150228u: goto label_150228;
        case 0x15022cu: goto label_15022c;
        case 0x150230u: goto label_150230;
        case 0x150234u: goto label_150234;
        case 0x150238u: goto label_150238;
        case 0x15023cu: goto label_15023c;
        default: break;
    }

    ctx->pc = 0x150170u;

label_150170:
    // 0x150170: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x150170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_150174:
    // 0x150174: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x150174u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_150178:
    // 0x150178: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x150178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_15017c:
    // 0x15017c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x15017cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_150180:
    // 0x150180: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x150180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_150184:
    // 0x150184: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150188:
    // 0x150188: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x150188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15018c:
    // 0x15018c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15018cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_150190:
    // 0x150190: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x150190u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
label_150194:
    // 0x150194: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x150194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_150198:
    // 0x150198: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x150198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_15019c:
    // 0x15019c: 0x31d000ff  andi        $s0, $t6, 0xFF
    ctx->pc = 0x15019cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_1501a0:
    // 0x1501a0: 0x8e649ef8  lw          $a0, -0x6108($s3)
    ctx->pc = 0x1501a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294942456)));
label_1501a4:
    // 0x1501a4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1501a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1501a8:
    // 0x1501a8: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1501a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1501ac:
    // 0x1501ac: 0x40f809  jalr        $v0
label_1501b0:
    if (ctx->pc == 0x1501B0u) {
        ctx->pc = 0x1501B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501ACu;
        // 0x1501b0: 0x8e320048  lw          $s2, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1501B4u;
        goto label_1501b4;
    }
    ctx->pc = 0x1501ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1501B4u);
        ctx->pc = 0x1501B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501ACu;
        // 0x1501b0: 0x8e320048  lw          $s2, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1501ACu, 0x1501B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1501B4u;
label_1501b4:
    // 0x1501b4: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
label_1501b8:
    if (ctx->pc == 0x1501B8u) {
        ctx->pc = 0x1501B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501B4u;
        // 0x1501b8: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1501BCu;
        goto label_1501bc;
    }
    ctx->pc = 0x1501B4u;
    {
        const bool branch_taken_0x1501b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1501B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501B4u;
        // 0x1501b8: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1501b4) {
            ctx->pc = 0x1501C0u;
            goto label_1501c0;
        }
    }
    ctx->pc = 0x1501BCu;
label_1501bc:
    // 0x1501bc: 0xae200104  sw          $zero, 0x104($s1)
    ctx->pc = 0x1501bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 0));
label_1501c0:
    // 0x1501c0: 0x52400018  beql        $s2, $zero, . + 4 + (0x18 << 2)
label_1501c4:
    if (ctx->pc == 0x1501C4u) {
        ctx->pc = 0x1501C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501C0u;
        // 0x1501c4: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1501C8u;
        goto label_1501c8;
    }
    ctx->pc = 0x1501C0u;
    {
        const bool branch_taken_0x1501c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1501c0) {
            ctx->pc = 0x1501C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1501C0u;
            // 0x1501c4: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150224u;
            goto label_150224;
        }
    }
    ctx->pc = 0x1501C8u;
label_1501c8:
    // 0x1501c8: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_1501cc:
    if (ctx->pc == 0x1501CCu) {
        ctx->pc = 0x1501CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501C8u;
        // 0x1501cc: 0x8e6e9ef8  lw          $t6, -0x6108($s3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294942456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1501D0u;
        goto label_1501d0;
    }
    ctx->pc = 0x1501C8u;
    {
        const bool branch_taken_0x1501c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1501CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501C8u;
        // 0x1501cc: 0x8e6e9ef8  lw          $t6, -0x6108($s3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294942456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1501c8) {
            ctx->pc = 0x150208u;
            goto label_150208;
        }
    }
    ctx->pc = 0x1501D0u;
label_1501d0:
    // 0x1501d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1501d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1501d4:
    // 0x1501d4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1501d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1501d8:
    // 0x1501d8: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1501d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1501dc:
    // 0x1501dc: 0x40f809  jalr        $v0
label_1501e0:
    if (ctx->pc == 0x1501E0u) {
        ctx->pc = 0x1501E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501DCu;
        // 0x1501e0: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1501E4u;
        goto label_1501e4;
    }
    ctx->pc = 0x1501DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1501E4u);
        ctx->pc = 0x1501E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501DCu;
        // 0x1501e0: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1501DCu, 0x1501E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1501E4u;
label_1501e4:
    // 0x1501e4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1501e8:
    if (ctx->pc == 0x1501E8u) {
        ctx->pc = 0x1501E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501E4u;
        // 0x1501e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1501ECu;
        goto label_1501ec;
    }
    ctx->pc = 0x1501E4u;
    {
        const bool branch_taken_0x1501e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1501E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501E4u;
        // 0x1501e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1501e4) {
            ctx->pc = 0x150208u;
            goto label_150208;
        }
    }
    ctx->pc = 0x1501ECu;
label_1501ec:
    // 0x1501ec: 0x8e6e9ef8  lw          $t6, -0x6108($s3)
    ctx->pc = 0x1501ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294942456)));
label_1501f0:
    // 0x1501f0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1501f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1501f4:
    // 0x1501f4: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1501f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1501f8:
    // 0x1501f8: 0x40f809  jalr        $v0
label_1501fc:
    if (ctx->pc == 0x1501FCu) {
        ctx->pc = 0x1501FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501F8u;
        // 0x1501fc: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150200u;
        goto label_150200;
    }
    ctx->pc = 0x1501F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x150200u);
        ctx->pc = 0x1501FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501F8u;
        // 0x1501fc: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1501F8u, 0x150200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x150200u;
label_150200:
    // 0x150200: 0x8c4f0030  lw          $t7, 0x30($v0)
    ctx->pc = 0x150200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_150204:
    // 0x150204: 0xae2f0104  sw          $t7, 0x104($s1)
    ctx->pc = 0x150204u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 15));
label_150208:
    // 0x150208: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x150208u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_15020c:
    // 0x15020c: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x15020cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_150210:
    // 0x150210: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x150210u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_150214:
    // 0x150214: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x150214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_150218:
    // 0x150218: 0x1e0f809  jalr        $t7
label_15021c:
    if (ctx->pc == 0x15021Cu) {
        ctx->pc = 0x15021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150218u;
        // 0x15021c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150220u;
        goto label_150220;
    }
    ctx->pc = 0x150218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x150220u);
        ctx->pc = 0x15021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150218u;
        // 0x15021c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150218u, 0x150220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x150220u;
label_150220:
    // 0x150220: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x150220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_150224:
    // 0x150224: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x150224u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_150228:
    // 0x150228: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x150228u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15022c:
    // 0x15022c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15022cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_150230:
    // 0x150230: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x150230u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_150234:
    // 0x150234: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x150234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_150238:
    // 0x150238: 0x3e00008  jr          $ra
label_15023c:
    if (ctx->pc == 0x15023Cu) {
        ctx->pc = 0x15023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150238u;
        // 0x15023c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150240u;
        goto label_fallthrough_0x150238;
    }
    ctx->pc = 0x150238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150238u;
        // 0x15023c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x150238:
    ctx->pc = 0x150240u;
}
