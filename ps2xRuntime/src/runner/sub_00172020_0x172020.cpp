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

// Function: sub_00172020
// Address: 0x172020 - 0x172230
void sub_00172020_0x172020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172020_0x172020");
#endif

    switch (ctx->pc) {
        case 0x17204cu: goto label_17204c;
        case 0x172088u: goto label_172088;
        case 0x1720a0u: goto label_1720a0;
        case 0x1720d4u: goto label_1720d4;
        case 0x1720dcu: goto label_1720dc;
        case 0x172108u: goto label_172108;
        case 0x172110u: goto label_172110;
        case 0x172154u: goto label_172154;
        case 0x17215cu: goto label_17215c;
        case 0x17218cu: goto label_17218c;
        case 0x1721acu: goto label_1721ac;
        case 0x1721c4u: goto label_1721c4;
        case 0x1721e4u: goto label_1721e4;
        case 0x172218u: goto label_172218;
        case 0x172220u: goto label_172220;
        case 0x172228u: goto label_172228;
        default: break;
    }

    ctx->pc = 0x172020u;

    // 0x172020: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x172020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x172024: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x172024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x172028: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x172028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x17202c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x17202cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x172030: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x172030u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172034: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x172034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x172038: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x172038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x17203c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x17203cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x172040: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x172040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x172044: 0xc089a4c  jal         func_226930
    ctx->pc = 0x172044u;
    SET_GPR_U32(ctx, 31, 0x17204Cu);
    ctx->pc = 0x172048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172044u;
    // 0x172048: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x172044u, 0x17204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17204Cu;
label_17204c:
    // 0x17204c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x17204cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x172050: 0x244e000c  addiu       $t6, $v0, 0xC
    ctx->pc = 0x172050u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x172054: 0x25ef6ad8  addiu       $t7, $t7, 0x6AD8
    ctx->pc = 0x172054u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27352));
    // 0x172058: 0x244d001c  addiu       $t5, $v0, 0x1C
    ctx->pc = 0x172058u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x17205c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x17205cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x172060: 0x2450002c  addiu       $s0, $v0, 0x2C
    ctx->pc = 0x172060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x172064: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x172064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x172068: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x172068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17206c: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x17206cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x172070: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x172070u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x172074: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x172074u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x172078: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x172078u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    // 0x17207c: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x17207cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
    // 0x172080: 0xc089a4c  jal         func_226930
    ctx->pc = 0x172080u;
    SET_GPR_U32(ctx, 31, 0x172088u);
    ctx->pc = 0x172084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172080u;
    // 0x172084: 0xada00008  sw          $zero, 0x8($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x172080u, 0x172088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172088u;
label_172088:
    // 0x172088: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x172088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x17208c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x17208cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x172090: 0xac420000  sw          $v0, 0x0($v0)
    ctx->pc = 0x172090u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 2));
    // 0x172094: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x172094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x172098: 0xc089a4c  jal         func_226930
    ctx->pc = 0x172098u;
    SET_GPR_U32(ctx, 31, 0x1720A0u);
    ctx->pc = 0x17209Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172098u;
    // 0x17209c: 0xadef0004  sw          $t7, 0x4($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x172098u, 0x1720A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1720A0u;
label_1720a0:
    // 0x1720a0: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1720A0u;
    {
        const bool branch_taken_0x1720a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1720A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720A0u;
        // 0x1720a4: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1720a0) {
            ctx->pc = 0x172228u;
            goto label_172228;
        }
    }
    ctx->pc = 0x1720A8u;
    // 0x1720a8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1720a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1720ac: 0x25ef6b90  addiu       $t7, $t7, 0x6B90
    ctx->pc = 0x1720acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27536));
    // 0x1720b0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1720b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x1720b4: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1720b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1720b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1720b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1720bc: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1720bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x1720c0: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x1720c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x1720c4: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x1720c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x1720c8: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x1720c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x1720cc: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x1720ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x1720d0: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x1720d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_1720d4:
    // 0x1720d4: 0xc089a4c  jal         func_226930
    ctx->pc = 0x1720D4u;
    SET_GPR_U32(ctx, 31, 0x1720DCu);
    ctx->pc = 0x1720D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1720D4u;
    // 0x1720d8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x1720D4u, 0x1720DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1720DCu;
label_1720dc:
    // 0x1720dc: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1720DCu;
    {
        const bool branch_taken_0x1720dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1720E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720DCu;
        // 0x1720e0: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1720dc) {
            ctx->pc = 0x172220u;
            goto label_172220;
        }
    }
    ctx->pc = 0x1720E4u;
    // 0x1720e4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1720e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1720e8: 0x25ef6b60  addiu       $t7, $t7, 0x6B60
    ctx->pc = 0x1720e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27488));
    // 0x1720ec: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1720ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x1720f0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1720f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1720f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1720f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1720f8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1720f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x1720fc: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x1720fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x172100: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x172100u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x172104: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x172104u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_172108:
    // 0x172108: 0xc089a4c  jal         func_226930
    ctx->pc = 0x172108u;
    SET_GPR_U32(ctx, 31, 0x172110u);
    ctx->pc = 0x17210Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172108u;
    // 0x17210c: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x172108u, 0x172110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172110u;
label_172110:
    // 0x172110: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x172110u;
    {
        const bool branch_taken_0x172110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x172114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172110u;
        // 0x172114: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172110) {
            ctx->pc = 0x172218u;
            goto label_172218;
        }
    }
    ctx->pc = 0x172118u;
    // 0x172118: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x172118u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x17211c: 0x25ef6b18  addiu       $t7, $t7, 0x6B18
    ctx->pc = 0x17211cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27416));
    // 0x172120: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x172120u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x172124: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x172124u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x172128: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x172128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17212c: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x17212cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x172130: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x172130u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x172134: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x172134u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x172138: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x172138u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x17213c: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x17213cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x172140: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x172140u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x172144: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x172144u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x172148: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x172148u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x17214c: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x17214cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x172150: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x172150u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_172154:
    // 0x172154: 0xc089a4c  jal         func_226930
    ctx->pc = 0x172154u;
    SET_GPR_U32(ctx, 31, 0x17215Cu);
    ctx->pc = 0x172158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172154u;
    // 0x172158: 0x24040150  addiu       $a0, $zero, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x172154u, 0x17215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17215Cu;
label_17215c:
    // 0x17215c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x17215Cu;
    {
        const bool branch_taken_0x17215c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x172160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17215Cu;
        // 0x172160: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17215c) {
            ctx->pc = 0x17218Cu;
            goto label_17218c;
        }
    }
    ctx->pc = 0x172164u;
    // 0x172164: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x172164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x172168: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x172168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17216c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x17216cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172170: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x172170u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172174: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x172174u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172178: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x172178u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17217c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17217cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172180: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x172180u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172184: 0xc05ac94  jal         func_16B250
    ctx->pc = 0x172184u;
    SET_GPR_U32(ctx, 31, 0x17218Cu);
    ctx->pc = 0x172188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172184u;
    // 0x172188: 0x240b001e  addiu       $t3, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B250u, 0x172184u, 0x17218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17218Cu;
label_17218c:
    // 0x17218c: 0x8e4e000c  lw          $t6, 0xC($s2)
    ctx->pc = 0x17218cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x172190: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x172190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x172194: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x172194u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x172198: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x172198u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x17219c: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x17219Cu;
    {
        const bool branch_taken_0x17219c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1721A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17219Cu;
        // 0x1721a0: 0x8f8fa2dc  lw          $t7, -0x5D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17219c) {
            ctx->pc = 0x1721E8u;
            goto label_1721e8;
        }
    }
    ctx->pc = 0x1721A4u;
    // 0x1721a4: 0xc089a4c  jal         func_226930
    ctx->pc = 0x1721A4u;
    SET_GPR_U32(ctx, 31, 0x1721ACu);
    ctx->pc = 0x1721A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1721A4u;
    // 0x1721a8: 0x240401a0  addiu       $a0, $zero, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x1721A4u, 0x1721ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1721ACu;
label_1721ac:
    // 0x1721ac: 0x240f01a0  addiu       $t7, $zero, 0x1A0
    ctx->pc = 0x1721acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
    // 0x1721b0: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x1721b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1721b4: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1721b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1721b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1721b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1721bc: 0xc089ca6  jal         func_227298
    ctx->pc = 0x1721BCu;
    SET_GPR_U32(ctx, 31, 0x1721C4u);
    ctx->pc = 0x1721C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1721BCu;
    // 0x1721c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227298u, 0x1721BCu, 0x1721C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1721C4u;
label_1721c4:
    // 0x1721c4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1721c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1721c8: 0xae000194  sw          $zero, 0x194($s0)
    ctx->pc = 0x1721c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 0));
    // 0x1721cc: 0x25ef6980  addiu       $t7, $t7, 0x6980
    ctx->pc = 0x1721ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27008));
    // 0x1721d0: 0xae000198  sw          $zero, 0x198($s0)
    ctx->pc = 0x1721d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 408), GPR_U32(ctx, 0));
    // 0x1721d4: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x1721d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    // 0x1721d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1721d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1721dc: 0xc05adae  jal         func_16B6B8
    ctx->pc = 0x1721DCu;
    SET_GPR_U32(ctx, 31, 0x1721E4u);
    ctx->pc = 0x1721E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1721DCu;
    // 0x1721e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B6B8u, 0x1721DCu, 0x1721E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1721E4u;
label_1721e4:
    // 0x1721e4: 0x8f8fa2dc  lw          $t7, -0x5D24($gp)
    ctx->pc = 0x1721e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943452)));
label_1721e8:
    // 0x1721e8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1721e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1721ec: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1721ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1721f0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1721f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1721f4: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1721f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1721f8: 0xaf8fa2dc  sw          $t7, -0x5D24($gp)
    ctx->pc = 0x1721f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943452), GPR_U32(ctx, 15));
    // 0x1721fc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1721fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x172200: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x172200u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x172204: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x172204u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x172208: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x172208u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x17220c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x17220cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x172210: 0x3e00008  jr          $ra
    ctx->pc = 0x172210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172210u;
        // 0x172214: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172218u;
label_172218:
    // 0x172218: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x172218u;
    {
        const bool branch_taken_0x172218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172218u;
        // 0x17221c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172218) {
            ctx->pc = 0x172154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_172154;
        }
    }
    ctx->pc = 0x172220u;
label_172220:
    // 0x172220: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x172220u;
    {
        const bool branch_taken_0x172220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172220u;
        // 0x172224: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172220) {
            ctx->pc = 0x172108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_172108;
        }
    }
    ctx->pc = 0x172228u;
label_172228:
    // 0x172228: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x172228u;
    {
        const bool branch_taken_0x172228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172228u;
        // 0x17222c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172228) {
            ctx->pc = 0x1720D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1720d4;
        }
    }
    ctx->pc = 0x172230u;
}
