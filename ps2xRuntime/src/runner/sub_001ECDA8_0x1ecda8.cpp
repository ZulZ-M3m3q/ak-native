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

// Function: sub_001ECDA8
// Address: 0x1ecda8 - 0x1ed018
void sub_001ECDA8_0x1ecda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ECDA8_0x1ecda8");
#endif

    switch (ctx->pc) {
        case 0x1ecdfcu: goto label_1ecdfc;
        case 0x1ece20u: goto label_1ece20;
        case 0x1ece44u: goto label_1ece44;
        case 0x1ece60u: goto label_1ece60;
        case 0x1ece9cu: goto label_1ece9c;
        case 0x1eceb4u: goto label_1eceb4;
        case 0x1ecef4u: goto label_1ecef4;
        case 0x1ecf10u: goto label_1ecf10;
        case 0x1ecf50u: goto label_1ecf50;
        case 0x1ecf68u: goto label_1ecf68;
        case 0x1ecfa8u: goto label_1ecfa8;
        case 0x1ecfdcu: goto label_1ecfdc;
        case 0x1ecfe4u: goto label_1ecfe4;
        case 0x1ecfecu: goto label_1ecfec;
        case 0x1ed010u: goto label_1ed010;
        default: break;
    }

    ctx->pc = 0x1ecda8u;

    // 0x1ecda8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ecda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ecdac: 0x240e0400  addiu       $t6, $zero, 0x400
    ctx->pc = 0x1ecdacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1ecdb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ecdb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ecdb4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1ecdb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1ecdb8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ecdb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ecdbc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ecdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ecdc0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ecdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ecdc4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ecdc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ecdc8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ecdc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecdcc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ecdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ecdd0: 0x1c4800a  movz        $s0, $t6, $a0
    ctx->pc = 0x1ecdd0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
    // 0x1ecdd4: 0x25f21798  addiu       $s2, $t7, 0x1798
    ctx->pc = 0x1ecdd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 6040));
    // 0x1ecdd8: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ECDD8u;
    {
        const bool branch_taken_0x1ecdd8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECDD8u;
        // 0x1ecddc: 0x1c4880a  movz        $s1, $t6, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecdd8) {
            ctx->pc = 0x1ECDFCu;
            goto label_1ecdfc;
        }
    }
    ctx->pc = 0x1ECDE0u;
    // 0x1ecde0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ecde0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ecde4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ecde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecde8: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x1ecde8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x344058u));
    // 0x1ecdec: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ecdecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ecdf0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ecdf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecdf4: 0xc098612  jal         func_261848
    ctx->pc = 0x1ECDF4u;
    SET_GPR_U32(ctx, 31, 0x1ECDFCu);
    ctx->pc = 0x1ECDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECDF4u;
    // 0x1ecdf8: 0x8dc50008  lw          $a1, 0x8($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261848u, 0x1ECDF4u, 0x1ECDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECDFCu;
label_1ecdfc:
    // 0x1ecdfc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ecdfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ece00: 0x25e41820  addiu       $a0, $t7, 0x1820
    ctx->pc = 0x1ece00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 6176));
    // 0x1ece04: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ECE04u;
    {
        const bool branch_taken_0x1ece04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECE04u;
        // 0x1ece08: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ece04) {
            ctx->pc = 0x1ECE20u;
            goto label_1ece20;
        }
    }
    ctx->pc = 0x1ECE0Cu;
    // 0x1ece0c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ece0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece10: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x1ece10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16472)));
    // 0x1ece14: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1ece14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ece18: 0xc098612  jal         func_261848
    ctx->pc = 0x1ECE18u;
    SET_GPR_U32(ctx, 31, 0x1ECE20u);
    ctx->pc = 0x1ECE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE18u;
    // 0x1ece1c: 0x8dc50004  lw          $a1, 0x4($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261848u, 0x1ECE18u, 0x1ECE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE20u;
label_1ece20:
    // 0x1ece20: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ece20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ece24: 0x25e418a8  addiu       $a0, $t7, 0x18A8
    ctx->pc = 0x1ece24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 6312));
    // 0x1ece28: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ECE28u;
    {
        const bool branch_taken_0x1ece28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECE28u;
        // 0x1ece2c: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ece28) {
            ctx->pc = 0x1ECE44u;
            goto label_1ece44;
        }
    }
    ctx->pc = 0x1ECE30u;
    // 0x1ece30: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ece30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece34: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x1ece34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16472)));
    // 0x1ece38: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ece38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ece3c: 0xc098612  jal         func_261848
    ctx->pc = 0x1ECE3Cu;
    SET_GPR_U32(ctx, 31, 0x1ECE44u);
    ctx->pc = 0x1ECE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE3Cu;
    // 0x1ece40: 0x8dc5000c  lw          $a1, 0xC($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261848u, 0x1ECE3Cu, 0x1ECE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE44u;
label_1ece44:
    // 0x1ece44: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1ece44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x1ece48: 0x260414f8  addiu       $a0, $s0, 0x14F8
    ctx->pc = 0x1ece48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5368));
    // 0x1ece4c: 0x50800014  beql        $a0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1ECE4Cu;
    {
        const bool branch_taken_0x1ece4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ece4c) {
            ctx->pc = 0x1ECE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECE4Cu;
            // 0x1ece50: 0x3c100034  lui         $s0, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECEA0u;
            goto label_1ecea0;
        }
    }
    ctx->pc = 0x1ECE54u;
    // 0x1ece54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ece54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece58: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x1ECE58u;
    SET_GPR_U32(ctx, 31, 0x1ECE60u);
    ctx->pc = 0x1ECE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE58u;
    // 0x1ece5c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x1ECE58u, 0x1ECE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE60u;
label_1ece60:
    // 0x1ece60: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x1ece60u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x1ece64: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ece64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ece68: 0x25cea7f4  addiu       $t6, $t6, -0x580C
    ctx->pc = 0x1ece68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944756));
    // 0x1ece6c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x1ece6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x1ece70: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x1ece70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    // 0x1ece74: 0x25cc0014  addiu       $t4, $t6, 0x14
    ctx->pc = 0x1ece74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x1ece78: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x1ece78u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x34A7E8u));
    // 0x1ece7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ece7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece80: 0xae0e14f8  sw          $t6, 0x14F8($s0)
    ctx->pc = 0x1ece80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5368), GPR_U32(ctx, 14));
    // 0x1ece84: 0x1b16821  addu        $t5, $t5, $s1
    ctx->pc = 0x1ece84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x1ece88: 0xadac0000  sw          $t4, 0x0($t5)
    ctx->pc = 0x1ece88u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 12));
    // 0x1ece8c: 0x8e0f14f8  lw          $t7, 0x14F8($s0)
    ctx->pc = 0x1ece8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5368)));
    // 0x1ece90: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x1ece90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x1ece94: 0xc098d50  jal         func_263540
    ctx->pc = 0x1ECE94u;
    SET_GPR_U32(ctx, 31, 0x1ECE9Cu);
    ctx->pc = 0x1ECE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE94u;
    // 0x1ece98: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x1ECE94u, 0x1ECE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE9Cu;
label_1ece9c:
    // 0x1ece9c: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1ece9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
label_1ecea0:
    // 0x1ecea0: 0x26041418  addiu       $a0, $s0, 0x1418
    ctx->pc = 0x1ecea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5144));
    // 0x1ecea4: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1ECEA4u;
    {
        const bool branch_taken_0x1ecea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECEA4u;
        // 0x1ecea8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecea4) {
            ctx->pc = 0x1ECEF8u;
            goto label_1ecef8;
        }
    }
    ctx->pc = 0x1ECEACu;
    // 0x1eceac: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x1ECEACu;
    SET_GPR_U32(ctx, 31, 0x1ECEB4u);
    ctx->pc = 0x1ECEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECEACu;
    // 0x1eceb0: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x1ECEACu, 0x1ECEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECEB4u;
label_1eceb4:
    // 0x1eceb4: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x1eceb4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x1eceb8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eceb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ecebc: 0x25cea7c4  addiu       $t6, $t6, -0x583C
    ctx->pc = 0x1ecebcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944708));
    // 0x1ecec0: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x1ecec0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x1ecec4: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x1ecec4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    // 0x1ecec8: 0x25cc0014  addiu       $t4, $t6, 0x14
    ctx->pc = 0x1ecec8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x1ececc: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x1ececcu;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x34A7B8u));
    // 0x1eced0: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x1eced0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x1eced4: 0x24a51820  addiu       $a1, $a1, 0x1820
    ctx->pc = 0x1eced4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6176));
    // 0x1eced8: 0xae0e1418  sw          $t6, 0x1418($s0)
    ctx->pc = 0x1eced8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5144), GPR_U32(ctx, 14));
    // 0x1ecedc: 0x1b16821  addu        $t5, $t5, $s1
    ctx->pc = 0x1ecedcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x1ecee0: 0xadac0000  sw          $t4, 0x0($t5)
    ctx->pc = 0x1ecee0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 12));
    // 0x1ecee4: 0x8e0f1418  lw          $t7, 0x1418($s0)
    ctx->pc = 0x1ecee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5144)));
    // 0x1ecee8: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x1ecee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x1eceec: 0xc098d50  jal         func_263540
    ctx->pc = 0x1ECEECu;
    SET_GPR_U32(ctx, 31, 0x1ECEF4u);
    ctx->pc = 0x1ECEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECEECu;
    // 0x1ecef0: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x1ECEECu, 0x1ECEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECEF4u;
label_1ecef4:
    // 0x1ecef4: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x1ecef4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_1ecef8:
    // 0x1ecef8: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1ecef8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x1ecefc: 0x260415d8  addiu       $a0, $s0, 0x15D8
    ctx->pc = 0x1ecefcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5592));
    // 0x1ecf00: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1ECF00u;
    {
        const bool branch_taken_0x1ecf00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF00u;
        // 0x1ecf04: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf00) {
            ctx->pc = 0x1ECF50u;
            goto label_1ecf50;
        }
    }
    ctx->pc = 0x1ECF08u;
    // 0x1ecf08: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x1ECF08u;
    SET_GPR_U32(ctx, 31, 0x1ECF10u);
    ctx->pc = 0x1ECF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECF08u;
    // 0x1ecf0c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x1ECF08u, 0x1ECF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECF10u;
label_1ecf10:
    // 0x1ecf10: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x1ecf10u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x1ecf14: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ecf14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ecf18: 0x25cea7f4  addiu       $t6, $t6, -0x580C
    ctx->pc = 0x1ecf18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944756));
    // 0x1ecf1c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x1ecf1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x1ecf20: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x1ecf20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    // 0x1ecf24: 0x25cc0014  addiu       $t4, $t6, 0x14
    ctx->pc = 0x1ecf24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x1ecf28: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x1ecf28u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x34A7E8u));
    // 0x1ecf2c: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x1ecf2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x1ecf30: 0x24a518a8  addiu       $a1, $a1, 0x18A8
    ctx->pc = 0x1ecf30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6312));
    // 0x1ecf34: 0xae0e15d8  sw          $t6, 0x15D8($s0)
    ctx->pc = 0x1ecf34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5592), GPR_U32(ctx, 14));
    // 0x1ecf38: 0x1b16821  addu        $t5, $t5, $s1
    ctx->pc = 0x1ecf38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x1ecf3c: 0xadac0000  sw          $t4, 0x0($t5)
    ctx->pc = 0x1ecf3cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 12));
    // 0x1ecf40: 0x8e0f15d8  lw          $t7, 0x15D8($s0)
    ctx->pc = 0x1ecf40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5592)));
    // 0x1ecf44: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x1ecf44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x1ecf48: 0xc098d50  jal         func_263540
    ctx->pc = 0x1ECF48u;
    SET_GPR_U32(ctx, 31, 0x1ECF50u);
    ctx->pc = 0x1ECF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECF48u;
    // 0x1ecf4c: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x1ECF48u, 0x1ECF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECF50u;
label_1ecf50:
    // 0x1ecf50: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1ecf50u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x1ecf54: 0x260416b8  addiu       $a0, $s0, 0x16B8
    ctx->pc = 0x1ecf54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5816));
    // 0x1ecf58: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1ECF58u;
    {
        const bool branch_taken_0x1ecf58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF58u;
        // 0x1ecf5c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf58) {
            ctx->pc = 0x1ECFA8u;
            goto label_1ecfa8;
        }
    }
    ctx->pc = 0x1ECF60u;
    // 0x1ecf60: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x1ECF60u;
    SET_GPR_U32(ctx, 31, 0x1ECF68u);
    ctx->pc = 0x1ECF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECF60u;
    // 0x1ecf64: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x1ECF60u, 0x1ECF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECF68u;
label_1ecf68:
    // 0x1ecf68: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x1ecf68u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x1ecf6c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ecf6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ecf70: 0x25cea7f4  addiu       $t6, $t6, -0x580C
    ctx->pc = 0x1ecf70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944756));
    // 0x1ecf74: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x1ecf74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x1ecf78: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x1ecf78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    // 0x1ecf7c: 0x25cc0014  addiu       $t4, $t6, 0x14
    ctx->pc = 0x1ecf7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x1ecf80: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x1ecf80u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x34A7E8u));
    // 0x1ecf84: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x1ecf84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x1ecf88: 0x24a518a8  addiu       $a1, $a1, 0x18A8
    ctx->pc = 0x1ecf88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6312));
    // 0x1ecf8c: 0xae0e16b8  sw          $t6, 0x16B8($s0)
    ctx->pc = 0x1ecf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5816), GPR_U32(ctx, 14));
    // 0x1ecf90: 0x1b16821  addu        $t5, $t5, $s1
    ctx->pc = 0x1ecf90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x1ecf94: 0xadac0000  sw          $t4, 0x0($t5)
    ctx->pc = 0x1ecf94u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 12));
    // 0x1ecf98: 0x8e0f16b8  lw          $t7, 0x16B8($s0)
    ctx->pc = 0x1ecf98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5816)));
    // 0x1ecf9c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x1ecf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x1ecfa0: 0xc098d50  jal         func_263540
    ctx->pc = 0x1ECFA0u;
    SET_GPR_U32(ctx, 31, 0x1ECFA8u);
    ctx->pc = 0x1ECFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECFA0u;
    // 0x1ecfa4: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x1ECFA0u, 0x1ECFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECFA8u;
label_1ecfa8:
    // 0x1ecfa8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ecfa8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ecfac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ecfacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ecfb0: 0x25ef14f8  addiu       $t7, $t7, 0x14F8
    ctx->pc = 0x1ecfb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5368));
    // 0x1ecfb4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ecfb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ecfb8: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1ecfb8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1ecfbc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ecfbcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ecfc0: 0xadcf14d4  sw          $t7, 0x14D4($t6)
    ctx->pc = 0x1ecfc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x3414D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3414D4u, _value); } while (0);
    // 0x1ecfc4: 0x240d2000  addiu       $t5, $zero, 0x2000
    ctx->pc = 0x1ecfc4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1ecfc8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ecfc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ecfcc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ecfccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ecfd0: 0xaded15f0  sw          $t5, 0x15F0($t7)
    ctx->pc = 0x1ecfd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x3415F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3415F0u, _value); } while (0);
    // 0x1ecfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECFD4u;
        // 0x1ecfd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECFDCu;
label_1ecfdc:
    // 0x1ecfdc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1ECFDCu;
    {
        const bool branch_taken_0x1ecfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECFDCu;
        // 0x1ecfe0: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecfdc) {
            ctx->pc = 0x1ECFF0u;
            goto label_1ecff0;
        }
    }
    ctx->pc = 0x1ECFE4u;
label_1ecfe4:
    // 0x1ecfe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ECFE4u;
    {
        const bool branch_taken_0x1ecfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECFE4u;
        // 0x1ecfe8: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecfe4) {
            ctx->pc = 0x1ECFF0u;
            goto label_1ecff0;
        }
    }
    ctx->pc = 0x1ECFECu;
label_1ecfec:
    // 0x1ecfec: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1ecfecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1ecff0:
    // 0x1ecff0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ecff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecff4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x1ecff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x1ecff8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ecff8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ecffc: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1ecffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1ed000: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x1ed000u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x1ed004: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ed004u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1ed008: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x1ED008u;
    SET_GPR_U32(ctx, 31, 0x1ED010u);
    ctx->pc = 0x1ED00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED008u;
    // 0x1ed00c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x1ED008u, 0x1ED010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED010u;
label_1ed010:
    // 0x1ed010: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1ED010u;
    SET_GPR_U32(ctx, 31, 0x1ED018u);
    ctx->pc = 0x1ED014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED010u;
    // 0x1ed014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1ED010u, 0x1ED018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED018u;
}
