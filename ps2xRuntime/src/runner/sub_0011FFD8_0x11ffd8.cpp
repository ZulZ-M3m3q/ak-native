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

// Function: sub_0011FFD8
// Address: 0x11ffd8 - 0x120278
void sub_0011FFD8_0x11ffd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FFD8_0x11ffd8");
#endif

    switch (ctx->pc) {
        case 0x120018u: goto label_120018;
        case 0x120038u: goto label_120038;
        case 0x12003cu: goto label_12003c;
        case 0x120044u: goto label_120044;
        case 0x120084u: goto label_120084;
        case 0x1200dcu: goto label_1200dc;
        case 0x120104u: goto label_120104;
        case 0x120170u: goto label_120170;
        case 0x1201d0u: goto label_1201d0;
        case 0x1201d8u: goto label_1201d8;
        case 0x1201dcu: goto label_1201dc;
        case 0x12021cu: goto label_12021c;
        case 0x120244u: goto label_120244;
        default: break;
    }

    ctx->pc = 0x11ffd8u;

    // 0x11ffd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11ffd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11ffdc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11ffdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11ffe0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11ffe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11ffe4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11ffe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11ffe8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11ffe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11ffec: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11ffecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11fff0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11fff0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fff4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11fff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x11fff8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x11fff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x11fffc: 0x8cf20000  lw          $s2, 0x0($a3)
    ctx->pc = 0x11fffcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x120000: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x120000u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120004: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x120004u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x120008: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x120008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12000c: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12000cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x120010: 0xc047dba  jal         func_11F6E8
    ctx->pc = 0x120010u;
    SET_GPR_U32(ctx, 31, 0x120018u);
    ctx->pc = 0x120014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120010u;
    // 0x120014: 0x25f30020  addiu       $s3, $t7, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6E8u, 0x120010u, 0x120018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120018u;
label_120018:
    // 0x120018: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x120018u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12001c: 0x24f7818  mult        $t7, $s2, $t7
    ctx->pc = 0x12001cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x120020: 0x26f6821  addu        $t5, $s3, $t7
    ctx->pc = 0x120020u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x120024: 0x25b000c0  addiu       $s0, $t5, 0xC0
    ctx->pc = 0x120024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 192));
    // 0x120028: 0x920f01f0  lbu         $t7, 0x1F0($s0)
    ctx->pc = 0x120028u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 496)));
    // 0x12002c: 0x11e0007b  beqz        $t7, . + 4 + (0x7B << 2)
    ctx->pc = 0x12002Cu;
    {
        const bool branch_taken_0x12002c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x120030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12002Cu;
        // 0x120030: 0x8e090090  lw          $t1, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12002c) {
            ctx->pc = 0x12021Cu;
            goto label_12021c;
        }
    }
    ctx->pc = 0x120034u;
    // 0x120034: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x120034u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_120038:
    // 0x120038: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x120038u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12003c:
    // 0x12003c: 0x240c0004  addiu       $t4, $zero, 0x4
    ctx->pc = 0x12003cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x120040: 0x260e0060  addiu       $t6, $s0, 0x60
    ctx->pc = 0x120040u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
label_120044:
    // 0x120044: 0x11a90004  beq         $t5, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x120044u;
    {
        const bool branch_taken_0x120044 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 9));
        ctx->pc = 0x120048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120044u;
        // 0x120048: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120044) {
            ctx->pc = 0x120058u;
            goto label_120058;
        }
    }
    ctx->pc = 0x12004Cu;
    // 0x12004c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x12004cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x120050: 0x51ec0004  beql        $t7, $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x120050u;
    {
        const bool branch_taken_0x120050 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        if (branch_taken_0x120050) {
            ctx->pc = 0x120054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120050u;
            // 0x120054: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120064u;
            goto label_120064;
        }
    }
    ctx->pc = 0x120058u;
label_120058:
    // 0x120058: 0x29af0003  slti        $t7, $t5, 0x3
    ctx->pc = 0x120058u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x12005c: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x12005Cu;
    {
        const bool branch_taken_0x12005c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x120060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12005Cu;
        // 0x120060: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12005c) {
            ctx->pc = 0x120044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120044;
        }
    }
    ctx->pc = 0x120064u;
label_120064:
    // 0x120064: 0x8e0e0304  lw          $t6, 0x304($s0)
    ctx->pc = 0x120064u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 772)));
    // 0x120068: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x120068u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12006c: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12006Cu;
    {
        const bool branch_taken_0x12006c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x120070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12006Cu;
        // 0x120070: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12006c) {
            ctx->pc = 0x120078u;
            goto label_120078;
        }
    }
    ctx->pc = 0x120074u;
    // 0x120074: 0x8e050178  lw          $a1, 0x178($s0)
    ctx->pc = 0x120074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
label_120078:
    // 0x120078: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x120078u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x12007c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12007Cu;
    SET_GPR_U32(ctx, 31, 0x120084u);
    ctx->pc = 0x120080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12007Cu;
    // 0x120080: 0x24847a00  addiu       $a0, $a0, 0x7A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12007Cu, 0x120084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120084u;
label_120084:
    // 0x120084: 0x8e0e0304  lw          $t6, 0x304($s0)
    ctx->pc = 0x120084u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 772)));
    // 0x120088: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x120088u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12008c: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12008Cu;
    {
        const bool branch_taken_0x12008c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x120090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12008Cu;
        // 0x120090: 0x1c0602d  daddu       $t4, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12008c) {
            ctx->pc = 0x120098u;
            goto label_120098;
        }
    }
    ctx->pc = 0x120094u;
    // 0x120094: 0x8e0c0178  lw          $t4, 0x178($s0)
    ctx->pc = 0x120094u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
label_120098:
    // 0x120098: 0x262f0001  addiu       $t7, $s1, 0x1
    ctx->pc = 0x120098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x12009c: 0x8e0e0048  lw          $t6, 0x48($s0)
    ctx->pc = 0x12009cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x1200a0: 0x8e0d01a4  lw          $t5, 0x1A4($s0)
    ctx->pc = 0x1200a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
    // 0x1200a4: 0x1ec880b  movn        $s1, $t7, $t4
    ctx->pc = 0x1200a4u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
    // 0x1200a8: 0x262c0003  addiu       $t4, $s1, 0x3
    ctx->pc = 0x1200a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x1200ac: 0x8e0b0014  lw          $t3, 0x14($s0)
    ctx->pc = 0x1200acu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1200b0: 0x1cd7026  xor         $t6, $t6, $t5
    ctx->pc = 0x1200b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 13));
    // 0x1200b4: 0x8e0a013c  lw          $t2, 0x13C($s0)
    ctx->pc = 0x1200b4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x1200b8: 0x18e880a  movz        $s1, $t4, $t6
    ctx->pc = 0x1200b8u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 12));
    // 0x1200bc: 0x262f0001  addiu       $t7, $s1, 0x1
    ctx->pc = 0x1200bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1200c0: 0x240e0009  addiu       $t6, $zero, 0x9
    ctx->pc = 0x1200c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1200c4: 0x154e000f  bne         $t2, $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x1200C4u;
    {
        const bool branch_taken_0x1200c4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 14));
        ctx->pc = 0x1200C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1200C4u;
        // 0x1200c8: 0x1eb880b  movn        $s1, $t7, $t3 (Delay Slot)
        if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1200c4) {
            ctx->pc = 0x120104u;
            goto label_120104;
        }
    }
    ctx->pc = 0x1200CCu;
    // 0x1200cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1200ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1200d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1200d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1200d4: 0xc045a2e  jal         func_1168B8
    ctx->pc = 0x1200D4u;
    SET_GPR_U32(ctx, 31, 0x1200DCu);
    ctx->pc = 0x1200D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1200D4u;
    // 0x1200d8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1168B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1168B8u, 0x1200D4u, 0x1200DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1200DCu;
label_1200dc:
    // 0x1200dc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1200dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1200e0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1200e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1200e4: 0x507821  addu        $t7, $v0, $s0
    ctx->pc = 0x1200e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1200e8: 0x260d0060  addiu       $t5, $s0, 0x60
    ctx->pc = 0x1200e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x1200ec: 0x8dee0060  lw          $t6, 0x60($t7)
    ctx->pc = 0x1200ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
    // 0x1200f0: 0x1e0502d  daddu       $t2, $t7, $zero
    ctx->pc = 0x1200f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1200f4: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1200f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1200f8: 0x15cf0037  bne         $t6, $t7, . + 4 + (0x37 << 2)
    ctx->pc = 0x1200F8u;
    {
        const bool branch_taken_0x1200f8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1200FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1200F8u;
        // 0x1200fc: 0x240c0002  addiu       $t4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1200f8) {
            ctx->pc = 0x1201D8u;
            goto label_1201d8;
        }
    }
    ctx->pc = 0x120100u;
    // 0x120100: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x120100u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_120104:
    // 0x120104: 0x2a2f0006  slti        $t7, $s1, 0x6
    ctx->pc = 0x120104u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x120108: 0x15e0001f  bnez        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x120108u;
    {
        const bool branch_taken_0x120108 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120108u;
        // 0x12010c: 0x2a2f0003  slti        $t7, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x120108) {
            ctx->pc = 0x120188u;
            goto label_120188;
        }
    }
    ctx->pc = 0x120110u;
    // 0x120110: 0x8e6e0020  lw          $t6, 0x20($s3)
    ctx->pc = 0x120110u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x120114: 0x8e0d0004  lw          $t5, 0x4($s0)
    ctx->pc = 0x120114u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x120118: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x120118u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x12011c: 0x51af0019  beql        $t5, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x12011Cu;
    {
        const bool branch_taken_0x12011c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x12011c) {
            ctx->pc = 0x120120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12011Cu;
            // 0x120120: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120184u;
            goto label_120184;
        }
    }
    ctx->pc = 0x120124u;
    // 0x120124: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x120124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x120128: 0x51e00016  beql        $t7, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x120128u;
    {
        const bool branch_taken_0x120128 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x120128) {
            ctx->pc = 0x12012Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120128u;
            // 0x12012c: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120184u;
            goto label_120184;
        }
    }
    ctx->pc = 0x120130u;
    // 0x120130: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x120130u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x120134: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x120134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x120138: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x120138u;
    {
        const bool branch_taken_0x120138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x120138) {
            ctx->pc = 0x12013Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120138u;
            // 0x12013c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12015Cu;
            goto label_12015c;
        }
    }
    ctx->pc = 0x120140u;
    // 0x120140: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x120140u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x120144: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x120144u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x120148: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x120148u;
    {
        const bool branch_taken_0x120148 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x120148) {
            ctx->pc = 0x12014Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120148u;
            // 0x12014c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12015Cu;
            goto label_12015c;
        }
    }
    ctx->pc = 0x120150u;
    // 0x120150: 0x8c8e010c  lw          $t6, 0x10C($a0)
    ctx->pc = 0x120150u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
    // 0x120154: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x120154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x120158: 0x1cf2021  addu        $a0, $t6, $t7
    ctx->pc = 0x120158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_12015c:
    // 0x12015c: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x12015Cu;
    {
        const bool branch_taken_0x12015c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x120160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12015Cu;
        // 0x120160: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12015c) {
            ctx->pc = 0x1201D0u;
            goto label_1201d0;
        }
    }
    ctx->pc = 0x120164u;
    // 0x120164: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x120164u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x120168: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x120168u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x12016c: 0x25e40008  addiu       $a0, $t7, 0x8
    ctx->pc = 0x12016cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_120170:
    // 0x120170: 0x8c8e0088  lw          $t6, 0x88($a0)
    ctx->pc = 0x120170u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 136)));
    // 0x120174: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x120174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x120178: 0x15ee0003  bne         $t7, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x120178u;
    {
        const bool branch_taken_0x120178 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x12017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120178u;
        // 0x12017c: 0x2a2f0003  slti        $t7, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x120178) {
            ctx->pc = 0x120188u;
            goto label_120188;
        }
    }
    ctx->pc = 0x120180u;
    // 0x120180: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x120180u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_120184:
    // 0x120184: 0x2a2f0003  slti        $t7, $s1, 0x3
    ctx->pc = 0x120184u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
label_120188:
    // 0x120188: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x120188u;
    {
        const bool branch_taken_0x120188 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120188u;
        // 0x12018c: 0x240b0004  addiu       $t3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120188) {
            ctx->pc = 0x1201ACu;
            goto label_1201ac;
        }
    }
    ctx->pc = 0x120190u;
    // 0x120190: 0x2a2f0006  slti        $t7, $s1, 0x6
    ctx->pc = 0x120190u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x120194: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x120194u;
    {
        const bool branch_taken_0x120194 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x120198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120194u;
        // 0x120198: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120194) {
            ctx->pc = 0x1201ACu;
            goto label_1201ac;
        }
    }
    ctx->pc = 0x12019Cu;
    // 0x12019c: 0x2a2e0009  slti        $t6, $s1, 0x9
    ctx->pc = 0x12019cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1201a0: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x1201a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1201a4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1201a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1201a8: 0x1ee580a  movz        $t3, $t7, $t6
    ctx->pc = 0x1201a8u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 15));
label_1201ac:
    // 0x1201ac: 0xae8b0000  sw          $t3, 0x0($s4)
    ctx->pc = 0x1201acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 11));
    // 0x1201b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1201b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1201b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1201b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1201b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1201b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1201bc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1201bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1201c0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1201c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1201c4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1201c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1201c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1201C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1201CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1201C8u;
        // 0x1201cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1201C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1201D0u;
label_1201d0:
    // 0x1201d0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1201D0u;
    {
        const bool branch_taken_0x1201d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1201D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1201D0u;
        // 0x1201d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1201d0) {
            ctx->pc = 0x120170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120170;
        }
    }
    ctx->pc = 0x1201D8u;
label_1201d8:
    // 0x1201d8: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1201d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_1201dc:
    // 0x1201dc: 0x29cf0003  slti        $t7, $t6, 0x3
    ctx->pc = 0x1201dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1201e0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1201E0u;
    {
        const bool branch_taken_0x1201e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1201E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1201E0u;
        // 0x1201e4: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1201e0) {
            ctx->pc = 0x1201F4u;
            goto label_1201f4;
        }
    }
    ctx->pc = 0x1201E8u;
    // 0x1201e8: 0x8d4f0060  lw          $t7, 0x60($t2)
    ctx->pc = 0x1201e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 96)));
    // 0x1201ec: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1201ecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1201f0: 0xf580b  movn        $t3, $zero, $t7
    ctx->pc = 0x1201f0u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 0));
label_1201f4:
    // 0x1201f4: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1201f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1201f8: 0x583fff8  bgezl       $t4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1201F8u;
    {
        const bool branch_taken_0x1201f8 = (GPR_S64(ctx, 12) >= 0);
        if (branch_taken_0x1201f8) {
            ctx->pc = 0x1201FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1201F8u;
            // 0x1201fc: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1201DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1201dc;
        }
    }
    ctx->pc = 0x120200u;
    // 0x120200: 0x1160ffc0  beqz        $t3, . + 4 + (-0x40 << 2)
    ctx->pc = 0x120200u;
    {
        const bool branch_taken_0x120200 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x120204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120200u;
        // 0x120204: 0x507821  addu        $t7, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120200) {
            ctx->pc = 0x120104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120104;
        }
    }
    ctx->pc = 0x120208u;
    // 0x120208: 0x262d0003  addiu       $t5, $s1, 0x3
    ctx->pc = 0x120208u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x12020c: 0x8dee0060  lw          $t6, 0x60($t7)
    ctx->pc = 0x12020cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
    // 0x120210: 0x29ce0004  slti        $t6, $t6, 0x4
    ctx->pc = 0x120210u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x120214: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x120214u;
    {
        const bool branch_taken_0x120214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120214u;
        // 0x120218: 0x1ae880a  movz        $s1, $t5, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120214) {
            ctx->pc = 0x120104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120104;
        }
    }
    ctx->pc = 0x12021Cu;
label_12021c:
    // 0x12021c: 0x97100  sll         $t6, $t1, 4
    ctx->pc = 0x12021cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x120220: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x120220u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x120224: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x120224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
    // 0x120228: 0x29ef0003  slti        $t7, $t7, 0x3
    ctx->pc = 0x120228u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x12022c: 0x55e0ff83  bnel        $t7, $zero, . + 4 + (-0x7D << 2)
    ctx->pc = 0x12022Cu;
    {
        const bool branch_taken_0x12022c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x12022c) {
            ctx->pc = 0x120230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12022Cu;
            // 0x120230: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12003Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12003c;
        }
    }
    ctx->pc = 0x120234u;
    // 0x120234: 0x25ab0120  addiu       $t3, $t5, 0x120
    ctx->pc = 0x120234u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 288));
    // 0x120238: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x120238u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12023c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x12023cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x120240: 0x8d6a0000  lw          $t2, 0x0($t3)
    ctx->pc = 0x120240u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_120244:
    // 0x120244: 0x294f0003  slti        $t7, $t2, 0x3
    ctx->pc = 0x120244u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x120248: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x120248u;
    {
        const bool branch_taken_0x120248 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120248u;
        // 0x12024c: 0x256b0010  addiu       $t3, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120248) {
            ctx->pc = 0x12025Cu;
            goto label_12025c;
        }
    }
    ctx->pc = 0x120250u;
    // 0x120250: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x120250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
    // 0x120254: 0x1ea782a  slt         $t7, $t7, $t2
    ctx->pc = 0x120254u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x120258: 0xf600b  movn        $t4, $zero, $t7
    ctx->pc = 0x120258u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_12025c:
    // 0x12025c: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x12025cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x120260: 0x503fff8  bgezl       $t0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x120260u;
    {
        const bool branch_taken_0x120260 = (GPR_S64(ctx, 8) >= 0);
        if (branch_taken_0x120260) {
            ctx->pc = 0x120264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120260u;
            // 0x120264: 0x8d6a0000  lw          $t2, 0x0($t3) (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120244;
        }
    }
    ctx->pc = 0x120268u;
    // 0x120268: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x120268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12026c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12026cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120270: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x120270u;
    {
        const bool branch_taken_0x120270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120270u;
        // 0x120274: 0x1ec880b  movn        $s1, $t7, $t4 (Delay Slot)
        if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120270) {
            ctx->pc = 0x120038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120038;
        }
    }
    ctx->pc = 0x120278u;
}
