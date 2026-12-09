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

// Function: sub_0010CD70
// Address: 0x10cd70 - 0x10ce68
void sub_0010CD70_0x10cd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010CD70_0x10cd70");
#endif

    switch (ctx->pc) {
        case 0x10cd94u: goto label_10cd94;
        case 0x10cda0u: goto label_10cda0;
        case 0x10cdacu: goto label_10cdac;
        case 0x10cdb8u: goto label_10cdb8;
        case 0x10cdc8u: goto label_10cdc8;
        case 0x10cdd4u: goto label_10cdd4;
        case 0x10cde4u: goto label_10cde4;
        case 0x10cdf4u: goto label_10cdf4;
        case 0x10ce04u: goto label_10ce04;
        case 0x10ce14u: goto label_10ce14;
        case 0x10ce24u: goto label_10ce24;
        case 0x10ce34u: goto label_10ce34;
        case 0x10ce44u: goto label_10ce44;
        default: break;
    }

    ctx->pc = 0x10cd70u;

    // 0x10cd70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10cd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10cd74: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x10cd74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x10cd78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10cd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10cd7c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x10cd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x10cd80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10cd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10cd84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10cd84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cd88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10cd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10cd8c: 0xc059508  jal         func_165420
    ctx->pc = 0x10CD8Cu;
    SET_GPR_U32(ctx, 31, 0x10CD94u);
    ctx->pc = 0x10CD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CD8Cu;
    // 0x10cd90: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x10CD8Cu, 0x10CD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CD94u;
label_10cd94:
    // 0x10cd94: 0x2611003c  addiu       $s1, $s0, 0x3C
    ctx->pc = 0x10cd94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x10cd98: 0xc05950e  jal         func_165438
    ctx->pc = 0x10CD98u;
    SET_GPR_U32(ctx, 31, 0x10CDA0u);
    ctx->pc = 0x10CD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CD98u;
    // 0x10cd9c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x10CD98u, 0x10CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CDA0u;
label_10cda0:
    // 0x10cda0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x10cda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10cda4: 0xc05951e  jal         func_165478
    ctx->pc = 0x10CDA4u;
    SET_GPR_U32(ctx, 31, 0x10CDACu);
    ctx->pc = 0x10CDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CDA4u;
    // 0x10cda8: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x10CDA4u, 0x10CDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CDACu;
label_10cdac:
    // 0x10cdac: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x10cdacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x10cdb0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10CDB0u;
    SET_GPR_U32(ctx, 31, 0x10CDB8u);
    ctx->pc = 0x10CDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CDB0u;
    // 0x10cdb4: 0x24849ef0  addiu       $a0, $a0, -0x6110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10CDB0u, 0x10CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CDB8u;
label_10cdb8:
    // 0x10cdb8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10cdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10cdbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x10cdbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cdc0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10CDC0u;
    SET_GPR_U32(ctx, 31, 0x10CDC8u);
    ctx->pc = 0x10CDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CDC0u;
    // 0x10cdc4: 0x24844f20  addiu       $a0, $a0, 0x4F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10CDC0u, 0x10CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CDC8u;
label_10cdc8:
    // 0x10cdc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10cdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cdcc: 0xc08097e  jal         func_2025F8
    ctx->pc = 0x10CDCCu;
    SET_GPR_U32(ctx, 31, 0x10CDD4u);
    ctx->pc = 0x10CDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CDCCu;
    // 0x10cdd0: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2025F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2025F8u, 0x10CDCCu, 0x10CDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CDD4u;
label_10cdd4:
    // 0x10cdd4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10cdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10cdd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x10cdd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cddc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10CDDCu;
    SET_GPR_U32(ctx, 31, 0x10CDE4u);
    ctx->pc = 0x10CDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CDDCu;
    // 0x10cde0: 0x24844f30  addiu       $a0, $a0, 0x4F30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10CDDCu, 0x10CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CDE4u;
label_10cde4:
    // 0x10cde4: 0x8e050144  lw          $a1, 0x144($s0)
    ctx->pc = 0x10cde4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x10cde8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10cde8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10cdec: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10CDECu;
    SET_GPR_U32(ctx, 31, 0x10CDF4u);
    ctx->pc = 0x10CDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CDECu;
    // 0x10cdf0: 0x24844f40  addiu       $a0, $a0, 0x4F40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10CDECu, 0x10CDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CDF4u;
label_10cdf4:
    // 0x10cdf4: 0x8e050140  lw          $a1, 0x140($s0)
    ctx->pc = 0x10cdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x10cdf8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10cdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10cdfc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10CDFCu;
    SET_GPR_U32(ctx, 31, 0x10CE04u);
    ctx->pc = 0x10CE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CDFCu;
    // 0x10ce00: 0x24844f50  addiu       $a0, $a0, 0x4F50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10CDFCu, 0x10CE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CE04u;
label_10ce04:
    // 0x10ce04: 0x8e050148  lw          $a1, 0x148($s0)
    ctx->pc = 0x10ce04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 328)));
    // 0x10ce08: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10ce08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10ce0c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10CE0Cu;
    SET_GPR_U32(ctx, 31, 0x10CE14u);
    ctx->pc = 0x10CE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CE0Cu;
    // 0x10ce10: 0x24844f60  addiu       $a0, $a0, 0x4F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10CE0Cu, 0x10CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CE14u;
label_10ce14:
    // 0x10ce14: 0x9205014c  lbu         $a1, 0x14C($s0)
    ctx->pc = 0x10ce14u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 332)));
    // 0x10ce18: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10ce18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10ce1c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10CE1Cu;
    SET_GPR_U32(ctx, 31, 0x10CE24u);
    ctx->pc = 0x10CE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CE1Cu;
    // 0x10ce20: 0x24844f70  addiu       $a0, $a0, 0x4F70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10CE1Cu, 0x10CE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CE24u;
label_10ce24:
    // 0x10ce24: 0x9205014d  lbu         $a1, 0x14D($s0)
    ctx->pc = 0x10ce24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 333)));
    // 0x10ce28: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10ce28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10ce2c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10CE2Cu;
    SET_GPR_U32(ctx, 31, 0x10CE34u);
    ctx->pc = 0x10CE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CE2Cu;
    // 0x10ce30: 0x24844f80  addiu       $a0, $a0, 0x4F80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10CE2Cu, 0x10CE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CE34u;
label_10ce34:
    // 0x10ce34: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x10ce34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x10ce38: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10ce38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10ce3c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10CE3Cu;
    SET_GPR_U32(ctx, 31, 0x10CE44u);
    ctx->pc = 0x10CE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CE3Cu;
    // 0x10ce40: 0x24844f90  addiu       $a0, $a0, 0x4F90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10CE3Cu, 0x10CE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CE44u;
label_10ce44:
    // 0x10ce44: 0x8e050154  lw          $a1, 0x154($s0)
    ctx->pc = 0x10ce44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x10ce48: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10ce48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10ce4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10ce4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10ce50: 0x24844fa0  addiu       $a0, $a0, 0x4FA0
    ctx->pc = 0x10ce50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20384));
    // 0x10ce54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ce54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ce58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10ce58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ce5c: 0x80594e8  j           func_1653A0
    ctx->pc = 0x10CE5Cu;
    ctx->pc = 0x10CE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CE5Cu;
    // 0x10ce60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x10CE64u;
    // 0x10ce64: 0x0  nop
    ctx->pc = 0x10ce64u;
    // NOP
    ctx->pc = 0x10ce68u;
}
