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

// Function: sub_00243110
// Address: 0x243110 - 0x243230
void sub_00243110_0x243110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243110_0x243110");
#endif

    switch (ctx->pc) {
        case 0x243110u: goto label_243110;
        case 0x243114u: goto label_243114;
        case 0x243118u: goto label_243118;
        case 0x24311cu: goto label_24311c;
        case 0x243120u: goto label_243120;
        case 0x243124u: goto label_243124;
        case 0x243128u: goto label_243128;
        case 0x24312cu: goto label_24312c;
        case 0x243130u: goto label_243130;
        case 0x243134u: goto label_243134;
        case 0x243138u: goto label_243138;
        case 0x24313cu: goto label_24313c;
        case 0x243140u: goto label_243140;
        case 0x243144u: goto label_243144;
        case 0x243148u: goto label_243148;
        case 0x24314cu: goto label_24314c;
        case 0x243150u: goto label_243150;
        case 0x243154u: goto label_243154;
        case 0x243158u: goto label_243158;
        case 0x24315cu: goto label_24315c;
        case 0x243160u: goto label_243160;
        case 0x243164u: goto label_243164;
        case 0x243168u: goto label_243168;
        case 0x24316cu: goto label_24316c;
        case 0x243170u: goto label_243170;
        case 0x243174u: goto label_243174;
        case 0x243178u: goto label_243178;
        case 0x24317cu: goto label_24317c;
        case 0x243180u: goto label_243180;
        case 0x243184u: goto label_243184;
        case 0x243188u: goto label_243188;
        case 0x24318cu: goto label_24318c;
        case 0x243190u: goto label_243190;
        case 0x243194u: goto label_243194;
        case 0x243198u: goto label_243198;
        case 0x24319cu: goto label_24319c;
        case 0x2431a0u: goto label_2431a0;
        case 0x2431a4u: goto label_2431a4;
        case 0x2431a8u: goto label_2431a8;
        case 0x2431acu: goto label_2431ac;
        case 0x2431b0u: goto label_2431b0;
        case 0x2431b4u: goto label_2431b4;
        case 0x2431b8u: goto label_2431b8;
        case 0x2431bcu: goto label_2431bc;
        case 0x2431c0u: goto label_2431c0;
        case 0x2431c4u: goto label_2431c4;
        case 0x2431c8u: goto label_2431c8;
        case 0x2431ccu: goto label_2431cc;
        case 0x2431d0u: goto label_2431d0;
        case 0x2431d4u: goto label_2431d4;
        case 0x2431d8u: goto label_2431d8;
        case 0x2431dcu: goto label_2431dc;
        case 0x2431e0u: goto label_2431e0;
        case 0x2431e4u: goto label_2431e4;
        case 0x2431e8u: goto label_2431e8;
        case 0x2431ecu: goto label_2431ec;
        case 0x2431f0u: goto label_2431f0;
        case 0x2431f4u: goto label_2431f4;
        case 0x2431f8u: goto label_2431f8;
        case 0x2431fcu: goto label_2431fc;
        case 0x243200u: goto label_243200;
        case 0x243204u: goto label_243204;
        case 0x243208u: goto label_243208;
        case 0x24320cu: goto label_24320c;
        case 0x243210u: goto label_243210;
        case 0x243214u: goto label_243214;
        case 0x243218u: goto label_243218;
        case 0x24321cu: goto label_24321c;
        case 0x243220u: goto label_243220;
        case 0x243224u: goto label_243224;
        case 0x243228u: goto label_243228;
        case 0x24322cu: goto label_24322c;
        default: break;
    }

    ctx->pc = 0x243110u;

label_243110:
    // 0x243110: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x243110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_243114:
    // 0x243114: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x243114u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_243118:
    // 0x243118: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x243118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_24311c:
    // 0x24311c: 0x25ef7b20  addiu       $t7, $t7, 0x7B20
    ctx->pc = 0x24311cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31520));
label_243120:
    // 0x243120: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x243120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_243124:
    // 0x243124: 0x240effb4  addiu       $t6, $zero, -0x4C
    ctx->pc = 0x243124u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967220));
label_243128:
    // 0x243128: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x243128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_24312c:
    // 0x24312c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24312cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_243130:
    // 0x243130: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x243130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_243134:
    // 0x243134: 0x108e001c  beq         $a0, $t6, . + 4 + (0x1C << 2)
label_243138:
    if (ctx->pc == 0x243138u) {
        ctx->pc = 0x243138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243134u;
        // 0x243138: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24313Cu;
        goto label_24313c;
    }
    ctx->pc = 0x243134u;
    {
        const bool branch_taken_0x243134 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x243138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243134u;
        // 0x243138: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243134) {
            ctx->pc = 0x2431A8u;
            goto label_2431a8;
        }
    }
    ctx->pc = 0x24313Cu;
label_24313c:
    // 0x24313c: 0x24900060  addiu       $s0, $a0, 0x60
    ctx->pc = 0x24313cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
label_243140:
    // 0x243140: 0x2491004c  addiu       $s1, $a0, 0x4C
    ctx->pc = 0x243140u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
label_243144:
    // 0x243144: 0x12300018  beq         $s1, $s0, . + 4 + (0x18 << 2)
label_243148:
    if (ctx->pc == 0x243148u) {
        ctx->pc = 0x243148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243144u;
        // 0x243148: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24314Cu;
        goto label_24314c;
    }
    ctx->pc = 0x243144u;
    {
        const bool branch_taken_0x243144 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x243148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243144u;
        // 0x243148: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243144) {
            ctx->pc = 0x2431A8u;
            goto label_2431a8;
        }
    }
    ctx->pc = 0x24314Cu;
label_24314c:
    // 0x24314c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x24314cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_243150:
    // 0x243150: 0x11e0fffc  beqz        $t7, . + 4 + (-0x4 << 2)
label_243154:
    if (ctx->pc == 0x243154u) {
        ctx->pc = 0x243154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243150u;
        // 0x243154: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243158u;
        goto label_243158;
    }
    ctx->pc = 0x243150u;
    {
        const bool branch_taken_0x243150 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x243154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243150u;
        // 0x243154: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243150) {
            ctx->pc = 0x243144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243144;
        }
    }
    ctx->pc = 0x243158u;
label_243158:
    // 0x243158: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x243158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_24315c:
    // 0x24315c: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x24315cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_243160:
    // 0x243160: 0x1c0f809  jalr        $t6
label_243164:
    if (ctx->pc == 0x243164u) {
        ctx->pc = 0x243168u;
        goto label_243168;
    }
    ctx->pc = 0x243160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x243168u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243160u, 0x243168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243168u;
label_243168:
    // 0x243168: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x243168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_24316c:
    // 0x24316c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24316cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_243170:
    // 0x243170: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x243170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_243174:
    // 0x243174: 0x40f809  jalr        $v0
label_243178:
    if (ctx->pc == 0x243178u) {
        ctx->pc = 0x24317Cu;
        goto label_24317c;
    }
    ctx->pc = 0x243174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24317Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243174u, 0x24317Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24317Cu;
label_24317c:
    // 0x24317c: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
label_243180:
    if (ctx->pc == 0x243180u) {
        ctx->pc = 0x243180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24317Cu;
        // 0x243180: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243184u;
        goto label_243184;
    }
    ctx->pc = 0x24317Cu;
    {
        const bool branch_taken_0x24317c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24317c) {
            ctx->pc = 0x243180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24317Cu;
            // 0x243180: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243144;
        }
    }
    ctx->pc = 0x243184u;
label_243184:
    // 0x243184: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x243184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_243188:
    // 0x243188: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_24318c:
    if (ctx->pc == 0x24318Cu) {
        ctx->pc = 0x24318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243188u;
        // 0x24318c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243190u;
        goto label_243190;
    }
    ctx->pc = 0x243188u;
    {
        const bool branch_taken_0x243188 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243188u;
        // 0x24318c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243188) {
            ctx->pc = 0x2431A0u;
            goto label_2431a0;
        }
    }
    ctx->pc = 0x243190u;
label_243190:
    // 0x243190: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x243190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_243194:
    // 0x243194: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x243194u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_243198:
    // 0x243198: 0x1c0f809  jalr        $t6
label_24319c:
    if (ctx->pc == 0x24319Cu) {
        ctx->pc = 0x2431A0u;
        goto label_2431a0;
    }
    ctx->pc = 0x243198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2431A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243198u, 0x2431A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2431A0u;
label_2431a0:
    // 0x2431a0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_2431a4:
    if (ctx->pc == 0x2431A4u) {
        ctx->pc = 0x2431A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2431A0u;
        // 0x2431a4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2431A8u;
        goto label_2431a8;
    }
    ctx->pc = 0x2431A0u;
    {
        const bool branch_taken_0x2431a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2431A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2431A0u;
        // 0x2431a4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2431a0) {
            ctx->pc = 0x243144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243144;
        }
    }
    ctx->pc = 0x2431A8u;
label_2431a8:
    // 0x2431a8: 0x2650003c  addiu       $s0, $s2, 0x3C
    ctx->pc = 0x2431a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
label_2431ac:
    // 0x2431ac: 0x2651002c  addiu       $s1, $s2, 0x2C
    ctx->pc = 0x2431acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
label_2431b0:
    // 0x2431b0: 0xc092182  jal         func_248608
label_2431b4:
    if (ctx->pc == 0x2431B4u) {
        ctx->pc = 0x2431B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2431B0u;
        // 0x2431b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2431B8u;
        goto label_2431b8;
    }
    ctx->pc = 0x2431B0u;
    SET_GPR_U32(ctx, 31, 0x2431B8u);
    ctx->pc = 0x2431B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2431B0u;
    // 0x2431b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248608u, 0x2431B0u, 0x2431B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2431B8u;
label_2431b8:
    // 0x2431b8: 0xc089c6e  jal         func_2271B8
label_2431bc:
    if (ctx->pc == 0x2431BCu) {
        ctx->pc = 0x2431BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2431B8u;
        // 0x2431bc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2431C0u;
        goto label_2431c0;
    }
    ctx->pc = 0x2431B8u;
    SET_GPR_U32(ctx, 31, 0x2431C0u);
    ctx->pc = 0x2431BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2431B8u;
    // 0x2431bc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2431B8u, 0x2431C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2431C0u;
label_2431c0:
    // 0x2431c0: 0xc09216e  jal         func_2485B8
label_2431c4:
    if (ctx->pc == 0x2431C4u) {
        ctx->pc = 0x2431C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2431C0u;
        // 0x2431c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2431C8u;
        goto label_2431c8;
    }
    ctx->pc = 0x2431C0u;
    SET_GPR_U32(ctx, 31, 0x2431C8u);
    ctx->pc = 0x2431C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2431C0u;
    // 0x2431c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2485B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2485B8u, 0x2431C0u, 0x2431C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2431C8u;
label_2431c8:
    // 0x2431c8: 0xc089c6e  jal         func_2271B8
label_2431cc:
    if (ctx->pc == 0x2431CCu) {
        ctx->pc = 0x2431CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2431C8u;
        // 0x2431cc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2431D0u;
        goto label_2431d0;
    }
    ctx->pc = 0x2431C8u;
    SET_GPR_U32(ctx, 31, 0x2431D0u);
    ctx->pc = 0x2431CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2431C8u;
    // 0x2431cc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2431C8u, 0x2431D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2431D0u;
label_2431d0:
    // 0x2431d0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2431d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2431d4:
    // 0x2431d4: 0x8e4e0010  lw          $t6, 0x10($s2)
    ctx->pc = 0x2431d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_2431d8:
    // 0x2431d8: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x2431d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_2431dc:
    // 0x2431dc: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x2431dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2431e0:
    // 0x2431e0: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x2431e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_2431e4:
    // 0x2431e4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2431e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2431e8:
    // 0x2431e8: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x2431e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
label_2431ec:
    // 0x2431ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2431ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2431f0:
    // 0x2431f0: 0xc09214e  jal         func_248538
label_2431f4:
    if (ctx->pc == 0x2431F4u) {
        ctx->pc = 0x2431F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2431F0u;
        // 0x2431f4: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2431F8u;
        goto label_2431f8;
    }
    ctx->pc = 0x2431F0u;
    SET_GPR_U32(ctx, 31, 0x2431F8u);
    ctx->pc = 0x2431F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2431F0u;
    // 0x2431f4: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x2431F0u, 0x2431F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2431F8u;
label_2431f8:
    // 0x2431f8: 0xc092142  jal         func_248508
label_2431fc:
    if (ctx->pc == 0x2431FCu) {
        ctx->pc = 0x2431FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2431F8u;
        // 0x2431fc: 0x26440014  addiu       $a0, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243200u;
        goto label_243200;
    }
    ctx->pc = 0x2431F8u;
    SET_GPR_U32(ctx, 31, 0x243200u);
    ctx->pc = 0x2431FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2431F8u;
    // 0x2431fc: 0x26440014  addiu       $a0, $s2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x2431F8u, 0x243200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243200u;
label_243200:
    // 0x243200: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x243200u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_243204:
    // 0x243204: 0x2644fffc  addiu       $a0, $s2, -0x4
    ctx->pc = 0x243204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
label_243208:
    // 0x243208: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x243208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
label_24320c:
    // 0x24320c: 0xc089c6e  jal         func_2271B8
label_243210:
    if (ctx->pc == 0x243210u) {
        ctx->pc = 0x243210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24320Cu;
        // 0x243210: 0xae4f0000  sw          $t7, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243214u;
        goto label_243214;
    }
    ctx->pc = 0x24320Cu;
    SET_GPR_U32(ctx, 31, 0x243214u);
    ctx->pc = 0x243210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24320Cu;
    // 0x243210: 0xae4f0000  sw          $t7, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x24320Cu, 0x243214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243214u;
label_243214:
    // 0x243214: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x243214u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_243218:
    // 0x243218: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x243218u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_24321c:
    // 0x24321c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x24321cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_243220:
    // 0x243220: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x243220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_243224:
    // 0x243224: 0x3e00008  jr          $ra
label_243228:
    if (ctx->pc == 0x243228u) {
        ctx->pc = 0x243228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243224u;
        // 0x243228: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24322Cu;
        goto label_24322c;
    }
    ctx->pc = 0x243224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243224u;
        // 0x243228: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24322Cu;
label_24322c:
    // 0x24322c: 0x0  nop
    ctx->pc = 0x24322cu;
    // NOP
    ctx->pc = 0x243230u;
}
