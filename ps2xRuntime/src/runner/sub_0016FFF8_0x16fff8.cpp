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

// Function: sub_0016FFF8
// Address: 0x16fff8 - 0x170188
void sub_0016FFF8_0x16fff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FFF8_0x16fff8");
#endif

    switch (ctx->pc) {
        case 0x16fff8u: goto label_16fff8;
        case 0x16fffcu: goto label_16fffc;
        case 0x170000u: goto label_170000;
        case 0x170004u: goto label_170004;
        case 0x170008u: goto label_170008;
        case 0x17000cu: goto label_17000c;
        case 0x170010u: goto label_170010;
        case 0x170014u: goto label_170014;
        case 0x170018u: goto label_170018;
        case 0x17001cu: goto label_17001c;
        case 0x170020u: goto label_170020;
        case 0x170024u: goto label_170024;
        case 0x170028u: goto label_170028;
        case 0x17002cu: goto label_17002c;
        case 0x170030u: goto label_170030;
        case 0x170034u: goto label_170034;
        case 0x170038u: goto label_170038;
        case 0x17003cu: goto label_17003c;
        case 0x170040u: goto label_170040;
        case 0x170044u: goto label_170044;
        case 0x170048u: goto label_170048;
        case 0x17004cu: goto label_17004c;
        case 0x170050u: goto label_170050;
        case 0x170054u: goto label_170054;
        case 0x170058u: goto label_170058;
        case 0x17005cu: goto label_17005c;
        case 0x170060u: goto label_170060;
        case 0x170064u: goto label_170064;
        case 0x170068u: goto label_170068;
        case 0x17006cu: goto label_17006c;
        case 0x170070u: goto label_170070;
        case 0x170074u: goto label_170074;
        case 0x170078u: goto label_170078;
        case 0x17007cu: goto label_17007c;
        case 0x170080u: goto label_170080;
        case 0x170084u: goto label_170084;
        case 0x170088u: goto label_170088;
        case 0x17008cu: goto label_17008c;
        case 0x170090u: goto label_170090;
        case 0x170094u: goto label_170094;
        case 0x170098u: goto label_170098;
        case 0x17009cu: goto label_17009c;
        case 0x1700a0u: goto label_1700a0;
        case 0x1700a4u: goto label_1700a4;
        case 0x1700a8u: goto label_1700a8;
        case 0x1700acu: goto label_1700ac;
        case 0x1700b0u: goto label_1700b0;
        case 0x1700b4u: goto label_1700b4;
        case 0x1700b8u: goto label_1700b8;
        case 0x1700bcu: goto label_1700bc;
        case 0x1700c0u: goto label_1700c0;
        case 0x1700c4u: goto label_1700c4;
        case 0x1700c8u: goto label_1700c8;
        case 0x1700ccu: goto label_1700cc;
        case 0x1700d0u: goto label_1700d0;
        case 0x1700d4u: goto label_1700d4;
        case 0x1700d8u: goto label_1700d8;
        case 0x1700dcu: goto label_1700dc;
        case 0x1700e0u: goto label_1700e0;
        case 0x1700e4u: goto label_1700e4;
        case 0x1700e8u: goto label_1700e8;
        case 0x1700ecu: goto label_1700ec;
        case 0x1700f0u: goto label_1700f0;
        case 0x1700f4u: goto label_1700f4;
        case 0x1700f8u: goto label_1700f8;
        case 0x1700fcu: goto label_1700fc;
        case 0x170100u: goto label_170100;
        case 0x170104u: goto label_170104;
        case 0x170108u: goto label_170108;
        case 0x17010cu: goto label_17010c;
        case 0x170110u: goto label_170110;
        case 0x170114u: goto label_170114;
        case 0x170118u: goto label_170118;
        case 0x17011cu: goto label_17011c;
        case 0x170120u: goto label_170120;
        case 0x170124u: goto label_170124;
        case 0x170128u: goto label_170128;
        case 0x17012cu: goto label_17012c;
        case 0x170130u: goto label_170130;
        case 0x170134u: goto label_170134;
        case 0x170138u: goto label_170138;
        case 0x17013cu: goto label_17013c;
        case 0x170140u: goto label_170140;
        case 0x170144u: goto label_170144;
        case 0x170148u: goto label_170148;
        case 0x17014cu: goto label_17014c;
        case 0x170150u: goto label_170150;
        case 0x170154u: goto label_170154;
        case 0x170158u: goto label_170158;
        case 0x17015cu: goto label_17015c;
        case 0x170160u: goto label_170160;
        case 0x170164u: goto label_170164;
        case 0x170168u: goto label_170168;
        case 0x17016cu: goto label_17016c;
        case 0x170170u: goto label_170170;
        case 0x170174u: goto label_170174;
        case 0x170178u: goto label_170178;
        case 0x17017cu: goto label_17017c;
        case 0x170180u: goto label_170180;
        case 0x170184u: goto label_170184;
        default: break;
    }

    ctx->pc = 0x16fff8u;

label_16fff8:
    // 0x16fff8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x16fff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_16fffc:
    // 0x16fffc: 0xffbf00d8  sd          $ra, 0xD8($sp)
    ctx->pc = 0x16fffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 31));
label_170000:
    // 0x170000: 0xffb000b0  sd          $s0, 0xB0($sp)
    ctx->pc = 0x170000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 16));
label_170004:
    // 0x170004: 0xffb100b8  sd          $s1, 0xB8($sp)
    ctx->pc = 0x170004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 17));
label_170008:
    // 0x170008: 0xffb200c0  sd          $s2, 0xC0($sp)
    ctx->pc = 0x170008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 18));
label_17000c:
    // 0x17000c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x17000cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_170010:
    // 0x170010: 0xffb300c8  sd          $s3, 0xC8($sp)
    ctx->pc = 0x170010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 19));
label_170014:
    // 0x170014: 0xa6800a  movz        $s0, $a1, $a2
    ctx->pc = 0x170014u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_170018:
    // 0x170018: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x170018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
label_17001c:
    // 0x17001c: 0x24910110  addiu       $s1, $a0, 0x110
    ctx->pc = 0x17001cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
label_170020:
    // 0x170020: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x170020u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_170024:
    // 0x170024: 0x24930150  addiu       $s3, $a0, 0x150
    ctx->pc = 0x170024u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
label_170028:
    // 0x170028: 0x8c8d0020  lw          $t5, 0x20($a0)
    ctx->pc = 0x170028u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_17002c:
    // 0x17002c: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x17002cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_170030:
    // 0x170030: 0x8dae0038  lw          $t6, 0x38($t5)
    ctx->pc = 0x170030u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 56)));
label_170034:
    // 0x170034: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x170034u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_170038:
    // 0x170038: 0x8dac0000  lw          $t4, 0x0($t5)
    ctx->pc = 0x170038u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_17003c:
    // 0x17003c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17003cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_170040:
    // 0x170040: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x170040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_170044:
    // 0x170044: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x170044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_170048:
    // 0x170048: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x170048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
label_17004c:
    // 0x17004c: 0xc05b9e0  jal         func_16E780
label_170050:
    if (ctx->pc == 0x170050u) {
        ctx->pc = 0x170050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17004Cu;
        // 0x170050: 0x18fa021  addu        $s4, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170054u;
        goto label_170054;
    }
    ctx->pc = 0x17004Cu;
    SET_GPR_U32(ctx, 31, 0x170054u);
    ctx->pc = 0x170050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17004Cu;
    // 0x170050: 0x18fa021  addu        $s4, $t4, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E780u, 0x17004Cu, 0x170054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170054u;
label_170054:
    // 0x170054: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x170054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_170058:
    // 0x170058: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x170058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17005c:
    // 0x17005c: 0xc0794ba  jal         func_1E52E8
label_170060:
    if (ctx->pc == 0x170060u) {
        ctx->pc = 0x170060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17005Cu;
        // 0x170060: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170064u;
        goto label_170064;
    }
    ctx->pc = 0x17005Cu;
    SET_GPR_U32(ctx, 31, 0x170064u);
    ctx->pc = 0x170060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17005Cu;
    // 0x170060: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E8u, 0x17005Cu, 0x170064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170064u;
label_170064:
    // 0x170064: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x170064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_170068:
    // 0x170068: 0xc05ba2e  jal         func_16E8B8
label_17006c:
    if (ctx->pc == 0x17006Cu) {
        ctx->pc = 0x17006Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170068u;
        // 0x17006c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170070u;
        goto label_170070;
    }
    ctx->pc = 0x170068u;
    SET_GPR_U32(ctx, 31, 0x170070u);
    ctx->pc = 0x17006Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170068u;
    // 0x17006c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E8B8u, 0x170068u, 0x170070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170070u;
label_170070:
    // 0x170070: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x170070u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_170074:
    // 0x170074: 0x25ef3230  addiu       $t7, $t7, 0x3230
    ctx->pc = 0x170074u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12848));
label_170078:
    // 0x170078: 0x166f002e  bne         $s3, $t7, . + 4 + (0x2E << 2)
label_17007c:
    if (ctx->pc == 0x17007Cu) {
        ctx->pc = 0x17007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170078u;
        // 0x17007c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170080u;
        goto label_170080;
    }
    ctx->pc = 0x170078u;
    {
        const bool branch_taken_0x170078 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x17007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170078u;
        // 0x17007c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170078) {
            ctx->pc = 0x170134u;
            goto label_170134;
        }
    }
    ctx->pc = 0x170080u;
label_170080:
    // 0x170080: 0x784f0000  lq          $t7, 0x0($v0)
    ctx->pc = 0x170080u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_170084:
    // 0x170084: 0x7faf0080  sq          $t7, 0x80($sp)
    ctx->pc = 0x170084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 15));
label_170088:
    // 0x170088: 0x784e0010  lq          $t6, 0x10($v0)
    ctx->pc = 0x170088u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_17008c:
    // 0x17008c: 0x7fae0090  sq          $t6, 0x90($sp)
    ctx->pc = 0x17008cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 14));
label_170090:
    // 0x170090: 0x8e4e0020  lw          $t6, 0x20($s2)
    ctx->pc = 0x170090u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_170094:
    // 0x170094: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x170094u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_170098:
    // 0x170098: 0x8e8f0004  lw          $t7, 0x4($s4)
    ctx->pc = 0x170098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_17009c:
    // 0x17009c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17009cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1700a0:
    // 0x1700a0: 0x8dc60008  lw          $a2, 0x8($t6)
    ctx->pc = 0x1700a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_1700a4:
    // 0x1700a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1700a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1700a8:
    // 0x1700a8: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x1700a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_1700ac:
    // 0x1700ac: 0x26900008  addiu       $s0, $s4, 0x8
    ctx->pc = 0x1700acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_1700b0:
    // 0x1700b0: 0xcf3021  addu        $a2, $a2, $t7
    ctx->pc = 0x1700b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_1700b4:
    // 0x1700b4: 0xc0794ba  jal         func_1E52E8
label_1700b8:
    if (ctx->pc == 0x1700B8u) {
        ctx->pc = 0x1700B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1700B4u;
        // 0x1700b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1700BCu;
        goto label_1700bc;
    }
    ctx->pc = 0x1700B4u;
    SET_GPR_U32(ctx, 31, 0x1700BCu);
    ctx->pc = 0x1700B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1700B4u;
    // 0x1700b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E8u, 0x1700B4u, 0x1700BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1700BCu;
label_1700bc:
    // 0x1700bc: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1700bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_1700c0:
    // 0x1700c0: 0xc05afb0  jal         func_16BEC0
label_1700c4:
    if (ctx->pc == 0x1700C4u) {
        ctx->pc = 0x1700C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1700C0u;
        // 0x1700c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1700C8u;
        goto label_1700c8;
    }
    ctx->pc = 0x1700C0u;
    SET_GPR_U32(ctx, 31, 0x1700C8u);
    ctx->pc = 0x1700C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1700C0u;
    // 0x1700c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BEC0u, 0x1700C0u, 0x1700C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1700C8u;
label_1700c8:
    // 0x1700c8: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x1700c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1700cc:
    // 0x1700cc: 0x59e00012  blezl       $t7, . + 4 + (0x12 << 2)
label_1700d0:
    if (ctx->pc == 0x1700D0u) {
        ctx->pc = 0x1700D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1700CCu;
        // 0x1700d0: 0xdfb000b0  ld          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1700D4u;
        goto label_1700d4;
    }
    ctx->pc = 0x1700CCu;
    {
        const bool branch_taken_0x1700cc = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x1700cc) {
            ctx->pc = 0x1700D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1700CCu;
            // 0x1700d0: 0xdfb000b0  ld          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170118u;
            goto label_170118;
        }
    }
    ctx->pc = 0x1700D4u;
label_1700d4:
    // 0x1700d4: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x1700d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_1700d8:
    // 0x1700d8: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x1700d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_1700dc:
    // 0x1700dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1700dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1700e0:
    // 0x1700e0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1700e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1700e4:
    // 0x1700e4: 0x8de400e0  lw          $a0, 0xE0($t7)
    ctx->pc = 0x1700e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 224)));
label_1700e8:
    // 0x1700e8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1700e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1700ec:
    // 0x1700ec: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x1700ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_1700f0:
    // 0x1700f0: 0x1e0f809  jalr        $t7
label_1700f4:
    if (ctx->pc == 0x1700F4u) {
        ctx->pc = 0x1700F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1700F0u;
        // 0x1700f4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1700F8u;
        goto label_1700f8;
    }
    ctx->pc = 0x1700F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1700F8u);
        ctx->pc = 0x1700F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1700F0u;
        // 0x1700f4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1700F0u, 0x1700F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1700F8u;
label_1700f8:
    // 0x1700f8: 0x8e4e0020  lw          $t6, 0x20($s2)
    ctx->pc = 0x1700f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_1700fc:
    // 0x1700fc: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x1700fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_170100:
    // 0x170100: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x170100u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_170104:
    // 0x170104: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x170104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_170108:
    // 0x170108: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x170108u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_17010c:
    // 0x17010c: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
label_170110:
    if (ctx->pc == 0x170110u) {
        ctx->pc = 0x170110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17010Cu;
        // 0x170110: 0x1ac8021  addu        $s0, $t5, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170114u;
        goto label_170114;
    }
    ctx->pc = 0x17010Cu;
    {
        const bool branch_taken_0x17010c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x170110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17010Cu;
        // 0x170110: 0x1ac8021  addu        $s0, $t5, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17010c) {
            ctx->pc = 0x1700D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1700d4;
        }
    }
    ctx->pc = 0x170114u;
label_170114:
    // 0x170114: 0xdfb000b0  ld          $s0, 0xB0($sp)
    ctx->pc = 0x170114u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_170118:
    // 0x170118: 0xdfb100b8  ld          $s1, 0xB8($sp)
    ctx->pc = 0x170118u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_17011c:
    // 0x17011c: 0xdfb200c0  ld          $s2, 0xC0($sp)
    ctx->pc = 0x17011cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_170120:
    // 0x170120: 0xdfb300c8  ld          $s3, 0xC8($sp)
    ctx->pc = 0x170120u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_170124:
    // 0x170124: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x170124u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_170128:
    // 0x170128: 0xdfbf00d8  ld          $ra, 0xD8($sp)
    ctx->pc = 0x170128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_17012c:
    // 0x17012c: 0x3e00008  jr          $ra
label_170130:
    if (ctx->pc == 0x170130u) {
        ctx->pc = 0x170130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17012Cu;
        // 0x170130: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170134u;
        goto label_170134;
    }
    ctx->pc = 0x17012Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17012Cu;
        // 0x170130: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17012Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170134u;
label_170134:
    // 0x170134: 0x144f0006  bne         $v0, $t7, . + 4 + (0x6 << 2)
label_170138:
    if (ctx->pc == 0x170138u) {
        ctx->pc = 0x170138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170134u;
        // 0x170138: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17013Cu;
        goto label_17013c;
    }
    ctx->pc = 0x170134u;
    {
        const bool branch_taken_0x170134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x170138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170134u;
        // 0x170138: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170134) {
            ctx->pc = 0x170150u;
            goto label_170150;
        }
    }
    ctx->pc = 0x17013Cu;
label_17013c:
    // 0x17013c: 0x7a6f0010  lq          $t7, 0x10($s3)
    ctx->pc = 0x17013cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 19), 16)));
label_170140:
    // 0x170140: 0x7a4e0150  lq          $t6, 0x150($s2)
    ctx->pc = 0x170140u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 18), 336)));
label_170144:
    // 0x170144: 0x7faf0090  sq          $t7, 0x90($sp)
    ctx->pc = 0x170144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 15));
label_170148:
    // 0x170148: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
label_17014c:
    if (ctx->pc == 0x17014Cu) {
        ctx->pc = 0x17014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170148u;
        // 0x17014c: 0x7fae0080  sq          $t6, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170150u;
        goto label_170150;
    }
    ctx->pc = 0x170148u;
    {
        const bool branch_taken_0x170148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170148u;
        // 0x17014c: 0x7fae0080  sq          $t6, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170148) {
            ctx->pc = 0x170090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170090;
        }
    }
    ctx->pc = 0x170150u;
label_170150:
    // 0x170150: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x170150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_170154:
    // 0x170154: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x170154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_170158:
    // 0x170158: 0xc079542  jal         func_1E5508
label_17015c:
    if (ctx->pc == 0x17015Cu) {
        ctx->pc = 0x17015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170158u;
        // 0x17015c: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170160u;
        goto label_170160;
    }
    ctx->pc = 0x170158u;
    SET_GPR_U32(ctx, 31, 0x170160u);
    ctx->pc = 0x17015Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170158u;
    // 0x17015c: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5508u, 0x170158u, 0x170160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170160u;
label_170160:
    // 0x170160: 0x26450160  addiu       $a1, $s2, 0x160
    ctx->pc = 0x170160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 352));
label_170164:
    // 0x170164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x170164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_170168:
    // 0x170168: 0xc079542  jal         func_1E5508
label_17016c:
    if (ctx->pc == 0x17016Cu) {
        ctx->pc = 0x17016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170168u;
        // 0x17016c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170170u;
        goto label_170170;
    }
    ctx->pc = 0x170168u;
    SET_GPR_U32(ctx, 31, 0x170170u);
    ctx->pc = 0x17016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170168u;
    // 0x17016c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5508u, 0x170168u, 0x170170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170170u;
label_170170:
    // 0x170170: 0x26260010  addiu       $a2, $s1, 0x10
    ctx->pc = 0x170170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_170174:
    // 0x170174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x170174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_170178:
    // 0x170178: 0xc079536  jal         func_1E54D8
label_17017c:
    if (ctx->pc == 0x17017Cu) {
        ctx->pc = 0x17017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170178u;
        // 0x17017c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170180u;
        goto label_170180;
    }
    ctx->pc = 0x170178u;
    SET_GPR_U32(ctx, 31, 0x170180u);
    ctx->pc = 0x17017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170178u;
    // 0x17017c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E54D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E54D8u, 0x170178u, 0x170180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170180u;
label_170180:
    // 0x170180: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_170184:
    if (ctx->pc == 0x170184u) {
        ctx->pc = 0x170184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170180u;
        // 0x170184: 0x8e4e0020  lw          $t6, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170188u;
        goto label_fallthrough_0x170180;
    }
    ctx->pc = 0x170180u;
    {
        const bool branch_taken_0x170180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170180u;
        // 0x170184: 0x8e4e0020  lw          $t6, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170180) {
            ctx->pc = 0x170094u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170094;
        }
    }
label_fallthrough_0x170180:
    ctx->pc = 0x170188u;
}
