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

// Function: sub_00188268
// Address: 0x188268 - 0x1883d8
void sub_00188268_0x188268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188268_0x188268");
#endif

    switch (ctx->pc) {
        case 0x1882acu: goto label_1882ac;
        case 0x1882d0u: goto label_1882d0;
        case 0x18830cu: goto label_18830c;
        case 0x18834cu: goto label_18834c;
        case 0x188378u: goto label_188378;
        case 0x188394u: goto label_188394;
        case 0x18839cu: goto label_18839c;
        case 0x1883acu: goto label_1883ac;
        case 0x1883c4u: goto label_1883c4;
        default: break;
    }

    ctx->pc = 0x188268u;

    // 0x188268: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x188268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x18826c: 0x2c8f0030  sltiu       $t7, $a0, 0x30
    ctx->pc = 0x18826cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x188270: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x188270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x188274: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x188274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x188278: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x188278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x18827c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x18827cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188280: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x188280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x188284: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x188284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188288: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x188288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x18828c: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x18828cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x188290: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x188290u;
    {
        const bool branch_taken_0x188290 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x188294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188290u;
        // 0x188294: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188290) {
            ctx->pc = 0x1882A8u;
            goto label_1882a8;
        }
    }
    ctx->pc = 0x188298u;
    // 0x188298: 0x4a00003  bltz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x188298u;
    {
        const bool branch_taken_0x188298 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x18829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188298u;
        // 0x18829c: 0x28af0030  slti        $t7, $a1, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)48) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188298) {
            ctx->pc = 0x1882A8u;
            goto label_1882a8;
        }
    }
    ctx->pc = 0x1882A0u;
    // 0x1882a0: 0x55e0000b  bnel        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1882A0u;
    {
        const bool branch_taken_0x1882a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1882a0) {
            ctx->pc = 0x1882A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1882A0u;
            // 0x1882a4: 0x8ccf0008  lw          $t7, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1882D0u;
            goto label_1882d0;
        }
    }
    ctx->pc = 0x1882A8u;
label_1882a8:
    // 0x1882a8: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1882a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
label_1882ac:
    // 0x1882ac: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1882acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1882b0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1882b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882b4: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x1882b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1882b8: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1882b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1882bc: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x1882bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1882c0: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x1882c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1882c4: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x1882c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1882c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1882C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1882CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1882C8u;
        // 0x1882cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1882C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1882D0u;
label_1882d0:
    // 0x1882d0: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x1882d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1882d4: 0x8ccb0010  lw          $t3, 0x10($a2)
    ctx->pc = 0x1882d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1882d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1882d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882dc: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x1882dcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1882e0: 0x3c148000  lui         $s4, 0x8000
    ctx->pc = 0x1882e0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)32768 << 16));
    // 0x1882e4: 0x8ccd0004  lw          $t5, 0x4($a2)
    ctx->pc = 0x1882e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1882e8: 0x8cce000c  lw          $t6, 0xC($a2)
    ctx->pc = 0x1882e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1882ec: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x1882ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x1882f0: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x1882f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x1882f4: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1882f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x1882f8: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x1882f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
    // 0x1882fc: 0xafab001c  sw          $t3, 0x1C($sp)
    ctx->pc = 0x1882fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 11));
    // 0x188300: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x188300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x188304: 0xc063dd2  jal         func_18F748
    ctx->pc = 0x188304u;
    SET_GPR_U32(ctx, 31, 0x18830Cu);
    ctx->pc = 0x188308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188304u;
    // 0x188308: 0xa3b10008  sb          $s1, 0x8($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F748u, 0x188304u, 0x18830Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18830Cu;
label_18830c:
    // 0x18830c: 0x1054ffe7  beq         $v0, $s4, . + 4 + (-0x19 << 2)
    ctx->pc = 0x18830Cu;
    {
        const bool branch_taken_0x18830c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x188310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18830Cu;
        // 0x188310: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18830c) {
            ctx->pc = 0x1882ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1882ac;
        }
    }
    ctx->pc = 0x188314u;
    // 0x188314: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x188314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x188318: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x188318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18831c: 0x8e0b0010  lw          $t3, 0x10($s0)
    ctx->pc = 0x18831cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x188320: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x188320u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x188324: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x188324u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x188328: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x188328u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x18832c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x18832cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x188330: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x188330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x188334: 0xafac002c  sw          $t4, 0x2C($sp)
    ctx->pc = 0x188334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 12));
    // 0x188338: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x188338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
    // 0x18833c: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x18833cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
    // 0x188340: 0xafab003c  sw          $t3, 0x3C($sp)
    ctx->pc = 0x188340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 11));
    // 0x188344: 0xc063dd2  jal         func_18F748
    ctx->pc = 0x188344u;
    SET_GPR_U32(ctx, 31, 0x18834Cu);
    ctx->pc = 0x188348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188344u;
    // 0x188348: 0xa3b20028  sb          $s2, 0x28($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F748u, 0x188344u, 0x18834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18834Cu;
label_18834c:
    // 0x18834c: 0x1054ffd7  beq         $v0, $s4, . + 4 + (-0x29 << 2)
    ctx->pc = 0x18834Cu;
    {
        const bool branch_taken_0x18834c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x188350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18834Cu;
        // 0x188350: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18834c) {
            ctx->pc = 0x1882ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1882ac;
        }
    }
    ctx->pc = 0x188354u;
    // 0x188354: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x188354u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x188358: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x188358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x18835c: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x18835cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x188360: 0x2a2e0018  slti        $t6, $s1, 0x18
    ctx->pc = 0x188360u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x188364: 0x11c00017  beqz        $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x188364u;
    {
        const bool branch_taken_0x188364 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x188368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188364u;
        // 0x188368: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188364) {
            ctx->pc = 0x1883C4u;
            goto label_1883c4;
        }
    }
    ctx->pc = 0x18836Cu;
    // 0x18836c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18836cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188370: 0x22f7804  sllv        $t7, $t7, $s1
    ctx->pc = 0x188370u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 17) & 0x1F));
    // 0x188374: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x188374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
label_188378:
    // 0x188378: 0x2a4f0018  slti        $t7, $s2, 0x18
    ctx->pc = 0x188378u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x18837c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x18837Cu;
    {
        const bool branch_taken_0x18837c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x188380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18837Cu;
        // 0x188380: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18837c) {
            ctx->pc = 0x1883ACu;
            goto label_1883ac;
        }
    }
    ctx->pc = 0x188384u;
    // 0x188384: 0x8faf0044  lw          $t7, 0x44($sp)
    ctx->pc = 0x188384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x188388: 0x24e7004  sllv        $t6, $t6, $s2
    ctx->pc = 0x188388u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 18) & 0x1F));
    // 0x18838c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x18838cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x188390: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x188390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
label_188394:
    // 0x188394: 0xc063db6  jal         func_18F6D8
    ctx->pc = 0x188394u;
    SET_GPR_U32(ctx, 31, 0x18839Cu);
    ctx->pc = 0x188398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188394u;
    // 0x188398: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F6D8u, 0x188394u, 0x18839Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18839Cu;
label_18839c:
    // 0x18839c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18839cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1883a0: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x1883a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x1883a4: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1883A4u;
    {
        const bool branch_taken_0x1883a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1883A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1883A4u;
        // 0x1883a8: 0x2780b  movn        $t7, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1883a4) {
            ctx->pc = 0x1882ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1882ac;
        }
    }
    ctx->pc = 0x1883ACu;
label_1883ac:
    // 0x1883ac: 0x8faf0048  lw          $t7, 0x48($sp)
    ctx->pc = 0x1883acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1883b0: 0x264dffe8  addiu       $t5, $s2, -0x18
    ctx->pc = 0x1883b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967272));
    // 0x1883b4: 0x1ae7004  sllv        $t6, $t6, $t5
    ctx->pc = 0x1883b4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 13) & 0x1F));
    // 0x1883b8: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1883b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1883bc: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1883BCu;
    {
        const bool branch_taken_0x1883bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1883C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1883BCu;
        // 0x1883c0: 0xafaf0048  sw          $t7, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1883bc) {
            ctx->pc = 0x188394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188394;
        }
    }
    ctx->pc = 0x1883C4u;
label_1883c4:
    // 0x1883c4: 0x262effe8  addiu       $t6, $s1, -0x18
    ctx->pc = 0x1883c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967272));
    // 0x1883c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1883c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1883cc: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x1883ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x1883d0: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1883D0u;
    {
        const bool branch_taken_0x1883d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1883D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1883D0u;
        // 0x1883d4: 0xafaf0048  sw          $t7, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1883d0) {
            ctx->pc = 0x188378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188378;
        }
    }
    ctx->pc = 0x1883D8u;
}
