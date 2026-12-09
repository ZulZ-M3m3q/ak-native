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

// Function: sub_0018F8C0
// Address: 0x18f8c0 - 0x18fa38
void sub_0018F8C0_0x18f8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F8C0_0x18f8c0");
#endif

    switch (ctx->pc) {
        case 0x18f8c0u: goto label_18f8c0;
        case 0x18f8c4u: goto label_18f8c4;
        case 0x18f8c8u: goto label_18f8c8;
        case 0x18f8ccu: goto label_18f8cc;
        case 0x18f8d0u: goto label_18f8d0;
        case 0x18f8d4u: goto label_18f8d4;
        case 0x18f8d8u: goto label_18f8d8;
        case 0x18f8dcu: goto label_18f8dc;
        case 0x18f8e0u: goto label_18f8e0;
        case 0x18f8e4u: goto label_18f8e4;
        case 0x18f8e8u: goto label_18f8e8;
        case 0x18f8ecu: goto label_18f8ec;
        case 0x18f8f0u: goto label_18f8f0;
        case 0x18f8f4u: goto label_18f8f4;
        case 0x18f8f8u: goto label_18f8f8;
        case 0x18f8fcu: goto label_18f8fc;
        case 0x18f900u: goto label_18f900;
        case 0x18f904u: goto label_18f904;
        case 0x18f908u: goto label_18f908;
        case 0x18f90cu: goto label_18f90c;
        case 0x18f910u: goto label_18f910;
        case 0x18f914u: goto label_18f914;
        case 0x18f918u: goto label_18f918;
        case 0x18f91cu: goto label_18f91c;
        case 0x18f920u: goto label_18f920;
        case 0x18f924u: goto label_18f924;
        case 0x18f928u: goto label_18f928;
        case 0x18f92cu: goto label_18f92c;
        case 0x18f930u: goto label_18f930;
        case 0x18f934u: goto label_18f934;
        case 0x18f938u: goto label_18f938;
        case 0x18f93cu: goto label_18f93c;
        case 0x18f940u: goto label_18f940;
        case 0x18f944u: goto label_18f944;
        case 0x18f948u: goto label_18f948;
        case 0x18f94cu: goto label_18f94c;
        case 0x18f950u: goto label_18f950;
        case 0x18f954u: goto label_18f954;
        case 0x18f958u: goto label_18f958;
        case 0x18f95cu: goto label_18f95c;
        case 0x18f960u: goto label_18f960;
        case 0x18f964u: goto label_18f964;
        case 0x18f968u: goto label_18f968;
        case 0x18f96cu: goto label_18f96c;
        case 0x18f970u: goto label_18f970;
        case 0x18f974u: goto label_18f974;
        case 0x18f978u: goto label_18f978;
        case 0x18f97cu: goto label_18f97c;
        case 0x18f980u: goto label_18f980;
        case 0x18f984u: goto label_18f984;
        case 0x18f988u: goto label_18f988;
        case 0x18f98cu: goto label_18f98c;
        case 0x18f990u: goto label_18f990;
        case 0x18f994u: goto label_18f994;
        case 0x18f998u: goto label_18f998;
        case 0x18f99cu: goto label_18f99c;
        case 0x18f9a0u: goto label_18f9a0;
        case 0x18f9a4u: goto label_18f9a4;
        case 0x18f9a8u: goto label_18f9a8;
        case 0x18f9acu: goto label_18f9ac;
        case 0x18f9b0u: goto label_18f9b0;
        case 0x18f9b4u: goto label_18f9b4;
        case 0x18f9b8u: goto label_18f9b8;
        case 0x18f9bcu: goto label_18f9bc;
        case 0x18f9c0u: goto label_18f9c0;
        case 0x18f9c4u: goto label_18f9c4;
        case 0x18f9c8u: goto label_18f9c8;
        case 0x18f9ccu: goto label_18f9cc;
        case 0x18f9d0u: goto label_18f9d0;
        case 0x18f9d4u: goto label_18f9d4;
        case 0x18f9d8u: goto label_18f9d8;
        case 0x18f9dcu: goto label_18f9dc;
        case 0x18f9e0u: goto label_18f9e0;
        case 0x18f9e4u: goto label_18f9e4;
        case 0x18f9e8u: goto label_18f9e8;
        case 0x18f9ecu: goto label_18f9ec;
        case 0x18f9f0u: goto label_18f9f0;
        case 0x18f9f4u: goto label_18f9f4;
        case 0x18f9f8u: goto label_18f9f8;
        case 0x18f9fcu: goto label_18f9fc;
        case 0x18fa00u: goto label_18fa00;
        case 0x18fa04u: goto label_18fa04;
        case 0x18fa08u: goto label_18fa08;
        case 0x18fa0cu: goto label_18fa0c;
        case 0x18fa10u: goto label_18fa10;
        case 0x18fa14u: goto label_18fa14;
        case 0x18fa18u: goto label_18fa18;
        case 0x18fa1cu: goto label_18fa1c;
        case 0x18fa20u: goto label_18fa20;
        case 0x18fa24u: goto label_18fa24;
        case 0x18fa28u: goto label_18fa28;
        case 0x18fa2cu: goto label_18fa2c;
        case 0x18fa30u: goto label_18fa30;
        case 0x18fa34u: goto label_18fa34;
        default: break;
    }

    ctx->pc = 0x18f8c0u;

label_18f8c0:
    // 0x18f8c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18f8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_18f8c4:
    // 0x18f8c4: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x18f8c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_18f8c8:
    // 0x18f8c8: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x18f8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_18f8cc:
    // 0x18f8cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18f8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_18f8d0:
    // 0x18f8d0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18f8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_18f8d4:
    // 0x18f8d4: 0x3c170038  lui         $s7, 0x38
    ctx->pc = 0x18f8d4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)56 << 16));
label_18f8d8:
    // 0x18f8d8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18f8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_18f8dc:
    // 0x18f8dc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x18f8dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_18f8e0:
    // 0x18f8e0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x18f8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_18f8e4:
    // 0x18f8e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18f8e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18f8e8:
    // 0x18f8e8: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x18f8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_18f8ec:
    // 0x18f8ec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x18f8ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_18f8f0:
    // 0x18f8f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18f8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_18f8f4:
    // 0x18f8f4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x18f8f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_18f8f8:
    // 0x18f8f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18f8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_18f8fc:
    // 0x18f8fc: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x18f8fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_18f900:
    // 0x18f900: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x18f900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_18f904:
    // 0x18f904: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x18f904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_18f908:
    // 0x18f908: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x18f908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_18f90c:
    // 0x18f90c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x18f90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_18f910:
    // 0x18f910: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x18f910u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_18f914:
    // 0x18f914: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x18f914u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_18f918:
    // 0x18f918: 0x8eefb80c  lw          $t7, -0x47F4($s7)
    ctx->pc = 0x18f918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294948876)));
label_18f91c:
    // 0x18f91c: 0xc0645d0  jal         func_191740
label_18f920:
    if (ctx->pc == 0x18F920u) {
        ctx->pc = 0x18F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F91Cu;
        // 0x18f920: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F924u;
        goto label_18f924;
    }
    ctx->pc = 0x18F91Cu;
    SET_GPR_U32(ctx, 31, 0x18F924u);
    ctx->pc = 0x18F920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F91Cu;
    // 0x18f920: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191740u, 0x18F91Cu, 0x18F924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F924u;
label_18f924:
    // 0x18f924: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_18f928:
    if (ctx->pc == 0x18F928u) {
        ctx->pc = 0x18F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F924u;
        // 0x18f928: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F92Cu;
        goto label_18f92c;
    }
    ctx->pc = 0x18F924u;
    {
        const bool branch_taken_0x18f924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F924u;
        // 0x18f928: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f924) {
            ctx->pc = 0x18F9D8u;
            goto label_18f9d8;
        }
    }
    ctx->pc = 0x18F92Cu;
label_18f92c:
    // 0x18f92c: 0x3c1e0032  lui         $fp, 0x32
    ctx->pc = 0x18f92cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)50 << 16));
label_18f930:
    // 0x18f930: 0x27d13d00  addiu       $s1, $fp, 0x3D00
    ctx->pc = 0x18f930u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 15616));
label_18f934:
    // 0x18f934: 0xc0643ba  jal         func_190EE8
label_18f938:
    if (ctx->pc == 0x18F938u) {
        ctx->pc = 0x18F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F934u;
        // 0x18f938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F93Cu;
        goto label_18f93c;
    }
    ctx->pc = 0x18F934u;
    SET_GPR_U32(ctx, 31, 0x18F93Cu);
    ctx->pc = 0x18F938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F934u;
    // 0x18f938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190EE8u, 0x18F934u, 0x18F93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F93Cu;
label_18f93c:
    // 0x18f93c: 0xc0660b2  jal         func_1982C8
label_18f940:
    if (ctx->pc == 0x18F940u) {
        ctx->pc = 0x18F944u;
        goto label_18f944;
    }
    ctx->pc = 0x18F93Cu;
    SET_GPR_U32(ctx, 31, 0x18F944u);
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x18F93Cu, 0x18F944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F944u;
label_18f944:
    // 0x18f944: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x18f944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18f948:
    // 0x18f948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18f948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18f94c:
    // 0x18f94c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18f94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18f950:
    // 0x18f950: 0x8de20060  lw          $v0, 0x60($t7)
    ctx->pc = 0x18f950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
label_18f954:
    // 0x18f954: 0x40f809  jalr        $v0
label_18f958:
    if (ctx->pc == 0x18F958u) {
        ctx->pc = 0x18F95Cu;
        goto label_18f95c;
    }
    ctx->pc = 0x18F954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F95Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F954u, 0x18F95Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F95Cu;
label_18f95c:
    // 0x18f95c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x18f95cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_18f960:
    // 0x18f960: 0x8de20054  lw          $v0, 0x54($t7)
    ctx->pc = 0x18f960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
label_18f964:
    // 0x18f964: 0x40f809  jalr        $v0
label_18f968:
    if (ctx->pc == 0x18F968u) {
        ctx->pc = 0x18F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F964u;
        // 0x18f968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F96Cu;
        goto label_18f96c;
    }
    ctx->pc = 0x18F964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F96Cu);
        ctx->pc = 0x18F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F964u;
        // 0x18f968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F964u, 0x18F96Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F96Cu;
label_18f96c:
    // 0x18f96c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x18f96cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_18f970:
    // 0x18f970: 0x8de2004c  lw          $v0, 0x4C($t7)
    ctx->pc = 0x18f970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
label_18f974:
    // 0x18f974: 0x40f809  jalr        $v0
label_18f978:
    if (ctx->pc == 0x18F978u) {
        ctx->pc = 0x18F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F974u;
        // 0x18f978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F97Cu;
        goto label_18f97c;
    }
    ctx->pc = 0x18F974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F97Cu);
        ctx->pc = 0x18F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F974u;
        // 0x18f978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F974u, 0x18F97Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F97Cu;
label_18f97c:
    // 0x18f97c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18f97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_18f980:
    // 0x18f980: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x18f980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_18f984:
    // 0x18f984: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x18f984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_18f988:
    // 0x18f988: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x18f988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_18f98c:
    // 0x18f98c: 0xc0644d8  jal         func_191360
label_18f990:
    if (ctx->pc == 0x18F990u) {
        ctx->pc = 0x18F990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F98Cu;
        // 0x18f990: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F994u;
        goto label_18f994;
    }
    ctx->pc = 0x18F98Cu;
    SET_GPR_U32(ctx, 31, 0x18F994u);
    ctx->pc = 0x18F990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F98Cu;
    // 0x18f990: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191360u, 0x18F98Cu, 0x18F994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F994u;
label_18f994:
    // 0x18f994: 0xc0645f2  jal         func_1917C8
label_18f998:
    if (ctx->pc == 0x18F998u) {
        ctx->pc = 0x18F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F994u;
        // 0x18f998: 0x8ee4b80c  lw          $a0, -0x47F4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294948876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F99Cu;
        goto label_18f99c;
    }
    ctx->pc = 0x18F994u;
    SET_GPR_U32(ctx, 31, 0x18F99Cu);
    ctx->pc = 0x18F998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F994u;
    // 0x18f998: 0x8ee4b80c  lw          $a0, -0x47F4($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294948876)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1917C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1917C8u, 0x18F994u, 0x18F99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F99Cu;
label_18f99c:
    // 0x18f99c: 0xc0643c2  jal         func_190F08
label_18f9a0:
    if (ctx->pc == 0x18F9A0u) {
        ctx->pc = 0x18F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F99Cu;
        // 0x18f9a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F9A4u;
        goto label_18f9a4;
    }
    ctx->pc = 0x18F99Cu;
    SET_GPR_U32(ctx, 31, 0x18F9A4u);
    ctx->pc = 0x18F9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F99Cu;
    // 0x18f9a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190F08u, 0x18F99Cu, 0x18F9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F9A4u;
label_18f9a4:
    // 0x18f9a4: 0x27c43d00  addiu       $a0, $fp, 0x3D00
    ctx->pc = 0x18f9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 15616));
label_18f9a8:
    // 0x18f9a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18f9a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18f9ac:
    // 0x18f9ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18f9acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_18f9b0:
    // 0x18f9b0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18f9b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_18f9b4:
    // 0x18f9b4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18f9b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_18f9b8:
    // 0x18f9b8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18f9b8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_18f9bc:
    // 0x18f9bc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x18f9bcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_18f9c0:
    // 0x18f9c0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x18f9c0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_18f9c4:
    // 0x18f9c4: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x18f9c4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_18f9c8:
    // 0x18f9c8: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x18f9c8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_18f9cc:
    // 0x18f9cc: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x18f9ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_18f9d0:
    // 0x18f9d0: 0x8064460  j           func_191180
label_18f9d4:
    if (ctx->pc == 0x18F9D4u) {
        ctx->pc = 0x18F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9D0u;
        // 0x18f9d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F9D8u;
        goto label_18f9d8;
    }
    ctx->pc = 0x18F9D0u;
    ctx->pc = 0x18F9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F9D0u;
    // 0x18f9d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191180u, 0x18F9D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18F9D8u;
label_18f9d8:
    // 0x18f9d8: 0x8ee4b80c  lw          $a0, -0x47F4($s7)
    ctx->pc = 0x18f9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294948876)));
label_18f9dc:
    // 0x18f9dc: 0xc06463a  jal         func_1918E8
label_18f9e0:
    if (ctx->pc == 0x18F9E0u) {
        ctx->pc = 0x18F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9DCu;
        // 0x18f9e0: 0x3c1e0032  lui         $fp, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F9E4u;
        goto label_18f9e4;
    }
    ctx->pc = 0x18F9DCu;
    SET_GPR_U32(ctx, 31, 0x18F9E4u);
    ctx->pc = 0x18F9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F9DCu;
    // 0x18f9e0: 0x3c1e0032  lui         $fp, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)50 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1918E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1918E8u, 0x18F9DCu, 0x18F9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F9E4u;
label_18f9e4:
    // 0x18f9e4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_18f9e8:
    if (ctx->pc == 0x18F9E8u) {
        ctx->pc = 0x18F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9E4u;
        // 0x18f9e8: 0x27c43d00  addiu       $a0, $fp, 0x3D00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 15616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F9ECu;
        goto label_18f9ec;
    }
    ctx->pc = 0x18F9E4u;
    {
        const bool branch_taken_0x18f9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9E4u;
        // 0x18f9e8: 0x27c43d00  addiu       $a0, $fp, 0x3D00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 15616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9e4) {
            ctx->pc = 0x18F9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f9a8;
        }
    }
    ctx->pc = 0x18F9ECu;
label_18f9ec:
    // 0x18f9ec: 0x0  nop
    ctx->pc = 0x18f9ecu;
    // NOP
label_18f9f0:
    // 0x18f9f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18f9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_18f9f4:
    // 0x18f9f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18f9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_18f9f8:
    // 0x18f9f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18f9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18f9fc:
    // 0x18f9fc: 0x806b79e  j           func_1ADE78
label_18fa00:
    if (ctx->pc == 0x18FA00u) {
        ctx->pc = 0x18FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9FCu;
        // 0x18fa00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18FA04u;
        goto label_18fa04;
    }
    ctx->pc = 0x18F9FCu;
    ctx->pc = 0x18FA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F9FCu;
    // 0x18fa00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADE78u, 0x18F9FCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18FA04u;
label_18fa04:
    // 0x18fa04: 0x0  nop
    ctx->pc = 0x18fa04u;
    // NOP
label_18fa08:
    // 0x18fa08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fa08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_18fa0c:
    // 0x18fa0c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18fa0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_18fa10:
    // 0x18fa10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fa10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_18fa14:
    // 0x18fa14: 0x8de4b80c  lw          $a0, -0x47F4($t7)
    ctx->pc = 0x18fa14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294948876)));
label_18fa18:
    // 0x18fa18: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x18fa18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_18fa1c:
    // 0x18fa1c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x18fa1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_18fa20:
    // 0x18fa20: 0x1e0f809  jalr        $t7
label_18fa24:
    if (ctx->pc == 0x18FA24u) {
        ctx->pc = 0x18FA28u;
        goto label_18fa28;
    }
    ctx->pc = 0x18FA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x18FA28u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FA20u, 0x18FA28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18FA28u;
label_18fa28:
    // 0x18fa28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fa28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18fa2c:
    // 0x18fa2c: 0x3e00008  jr          $ra
label_18fa30:
    if (ctx->pc == 0x18FA30u) {
        ctx->pc = 0x18FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA2Cu;
        // 0x18fa30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18FA34u;
        goto label_18fa34;
    }
    ctx->pc = 0x18FA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA2Cu;
        // 0x18fa30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FA34u;
label_18fa34:
    // 0x18fa34: 0x0  nop
    ctx->pc = 0x18fa34u;
    // NOP
    ctx->pc = 0x18fa38u;
}
