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

// Function: sub_001202C0
// Address: 0x1202c0 - 0x1211d0
void sub_001202C0_0x1202c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001202C0_0x1202c0");
#endif

    switch (ctx->pc) {
        case 0x1202f4u: goto label_1202f4;
        case 0x12037cu: goto label_12037c;
        case 0x1203b8u: goto label_1203b8;
        case 0x1203c0u: goto label_1203c0;
        case 0x120408u: goto label_120408;
        case 0x120450u: goto label_120450;
        case 0x120454u: goto label_120454;
        case 0x120470u: goto label_120470;
        case 0x1204acu: goto label_1204ac;
        case 0x1204b4u: goto label_1204b4;
        case 0x1204fcu: goto label_1204fc;
        case 0x120544u: goto label_120544;
        case 0x120548u: goto label_120548;
        case 0x12056cu: goto label_12056c;
        case 0x1205a8u: goto label_1205a8;
        case 0x1205b0u: goto label_1205b0;
        case 0x1205f8u: goto label_1205f8;
        case 0x120640u: goto label_120640;
        case 0x120644u: goto label_120644;
        case 0x12064cu: goto label_12064c;
        case 0x120674u: goto label_120674;
        case 0x120688u: goto label_120688;
        case 0x120690u: goto label_120690;
        case 0x1206a0u: goto label_1206a0;
        case 0x1206b4u: goto label_1206b4;
        case 0x1206c0u: goto label_1206c0;
        case 0x1206c8u: goto label_1206c8;
        case 0x1206d0u: goto label_1206d0;
        case 0x1206e0u: goto label_1206e0;
        case 0x1206fcu: goto label_1206fc;
        case 0x12070cu: goto label_12070c;
        case 0x12073cu: goto label_12073c;
        case 0x120750u: goto label_120750;
        case 0x120764u: goto label_120764;
        case 0x120774u: goto label_120774;
        case 0x12077cu: goto label_12077c;
        case 0x1207b0u: goto label_1207b0;
        case 0x1207b8u: goto label_1207b8;
        case 0x1207e4u: goto label_1207e4;
        case 0x1207ecu: goto label_1207ec;
        case 0x1207f4u: goto label_1207f4;
        case 0x1207f8u: goto label_1207f8;
        case 0x120820u: goto label_120820;
        case 0x120828u: goto label_120828;
        case 0x12085cu: goto label_12085c;
        case 0x12086cu: goto label_12086c;
        case 0x120878u: goto label_120878;
        case 0x120888u: goto label_120888;
        case 0x120890u: goto label_120890;
        case 0x120898u: goto label_120898;
        case 0x1208a8u: goto label_1208a8;
        case 0x1208b0u: goto label_1208b0;
        case 0x1208b8u: goto label_1208b8;
        case 0x1208c0u: goto label_1208c0;
        case 0x1208c8u: goto label_1208c8;
        case 0x1208ccu: goto label_1208cc;
        case 0x1208d4u: goto label_1208d4;
        case 0x1208dcu: goto label_1208dc;
        case 0x1208e8u: goto label_1208e8;
        case 0x120944u: goto label_120944;
        case 0x120954u: goto label_120954;
        case 0x12098cu: goto label_12098c;
        case 0x120998u: goto label_120998;
        case 0x1209a4u: goto label_1209a4;
        case 0x1209e0u: goto label_1209e0;
        case 0x1209f4u: goto label_1209f4;
        case 0x1209fcu: goto label_1209fc;
        case 0x120a00u: goto label_120a00;
        case 0x120a20u: goto label_120a20;
        case 0x120a28u: goto label_120a28;
        case 0x120a2cu: goto label_120a2c;
        case 0x120a34u: goto label_120a34;
        case 0x120a3cu: goto label_120a3c;
        case 0x120a44u: goto label_120a44;
        case 0x120a4cu: goto label_120a4c;
        case 0x120a54u: goto label_120a54;
        case 0x120a70u: goto label_120a70;
        case 0x120a7cu: goto label_120a7c;
        case 0x120ab0u: goto label_120ab0;
        case 0x120ac4u: goto label_120ac4;
        case 0x120af8u: goto label_120af8;
        case 0x120b0cu: goto label_120b0c;
        case 0x120b38u: goto label_120b38;
        case 0x120b40u: goto label_120b40;
        case 0x120b50u: goto label_120b50;
        case 0x120b58u: goto label_120b58;
        case 0x120b78u: goto label_120b78;
        case 0x120b80u: goto label_120b80;
        case 0x120b88u: goto label_120b88;
        case 0x120b90u: goto label_120b90;
        case 0x120b98u: goto label_120b98;
        case 0x120ba0u: goto label_120ba0;
        case 0x120ba8u: goto label_120ba8;
        case 0x120bb0u: goto label_120bb0;
        case 0x120be0u: goto label_120be0;
        case 0x120c00u: goto label_120c00;
        case 0x120c08u: goto label_120c08;
        case 0x120c10u: goto label_120c10;
        case 0x120c28u: goto label_120c28;
        case 0x120c30u: goto label_120c30;
        case 0x120c38u: goto label_120c38;
        case 0x120c48u: goto label_120c48;
        case 0x120c54u: goto label_120c54;
        case 0x120cb0u: goto label_120cb0;
        case 0x120cc0u: goto label_120cc0;
        case 0x120cf8u: goto label_120cf8;
        case 0x120d1cu: goto label_120d1c;
        case 0x120d24u: goto label_120d24;
        case 0x120d2cu: goto label_120d2c;
        case 0x120d3cu: goto label_120d3c;
        case 0x120d44u: goto label_120d44;
        case 0x120d54u: goto label_120d54;
        case 0x120d60u: goto label_120d60;
        case 0x120d98u: goto label_120d98;
        case 0x120dbcu: goto label_120dbc;
        case 0x120dc4u: goto label_120dc4;
        case 0x120dccu: goto label_120dcc;
        case 0x120dd0u: goto label_120dd0;
        case 0x120decu: goto label_120dec;
        case 0x120df8u: goto label_120df8;
        case 0x120e18u: goto label_120e18;
        case 0x120e2cu: goto label_120e2c;
        case 0x120e34u: goto label_120e34;
        case 0x120e4cu: goto label_120e4c;
        case 0x120e70u: goto label_120e70;
        case 0x120e78u: goto label_120e78;
        case 0x120e7cu: goto label_120e7c;
        case 0x120e84u: goto label_120e84;
        case 0x120e8cu: goto label_120e8c;
        case 0x120e94u: goto label_120e94;
        case 0x120ea4u: goto label_120ea4;
        case 0x120eb0u: goto label_120eb0;
        case 0x120ec4u: goto label_120ec4;
        case 0x120edcu: goto label_120edc;
        case 0x120ee8u: goto label_120ee8;
        case 0x120ef8u: goto label_120ef8;
        case 0x120f18u: goto label_120f18;
        case 0x120f34u: goto label_120f34;
        case 0x120f40u: goto label_120f40;
        case 0x120f48u: goto label_120f48;
        case 0x120f58u: goto label_120f58;
        case 0x120f90u: goto label_120f90;
        case 0x120fa4u: goto label_120fa4;
        case 0x120fd8u: goto label_120fd8;
        case 0x12101cu: goto label_12101c;
        case 0x121024u: goto label_121024;
        case 0x121044u: goto label_121044;
        case 0x121058u: goto label_121058;
        case 0x121060u: goto label_121060;
        case 0x121068u: goto label_121068;
        case 0x121080u: goto label_121080;
        case 0x121088u: goto label_121088;
        case 0x121090u: goto label_121090;
        case 0x121098u: goto label_121098;
        case 0x1210a8u: goto label_1210a8;
        case 0x1210b4u: goto label_1210b4;
        case 0x1210d4u: goto label_1210d4;
        case 0x1210dcu: goto label_1210dc;
        case 0x1210e4u: goto label_1210e4;
        case 0x1210ecu: goto label_1210ec;
        case 0x1210fcu: goto label_1210fc;
        case 0x121108u: goto label_121108;
        case 0x121118u: goto label_121118;
        case 0x121124u: goto label_121124;
        case 0x121158u: goto label_121158;
        case 0x121160u: goto label_121160;
        case 0x121168u: goto label_121168;
        case 0x121190u: goto label_121190;
        case 0x121198u: goto label_121198;
        case 0x1211a0u: goto label_1211a0;
        case 0x1211c8u: goto label_1211c8;
        default: break;
    }

    ctx->pc = 0x1202c0u;

    // 0x1202c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1202c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1202c4: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x1202c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x1202c8: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x1202c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
    // 0x1202cc: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x1202ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
    // 0x1202d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1202d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1202d4: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x1202d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x1202d8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1202d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1202dc: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x1202dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x1202e0: 0xffb500a8  sd          $s5, 0xA8($sp)
    ctx->pc = 0x1202e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 21));
    // 0x1202e4: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x1202e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
    // 0x1202e8: 0xffbf00b8  sd          $ra, 0xB8($sp)
    ctx->pc = 0x1202e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 31));
    // 0x1202ec: 0xc041a70  jal         func_1069C0
    ctx->pc = 0x1202ECu;
    SET_GPR_U32(ctx, 31, 0x1202F4u);
    ctx->pc = 0x1202F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1202ECu;
    // 0x1202f0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1069C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1069C0u, 0x1202ECu, 0x1202F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1202F4u;
label_1202f4:
    // 0x1202f4: 0x54400140  bnel        $v0, $zero, . + 4 + (0x140 << 2)
    ctx->pc = 0x1202F4u;
    {
        const bool branch_taken_0x1202f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1202f4) {
            ctx->pc = 0x1202F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1202F4u;
            // 0x1202f8: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1207F8u;
            goto label_1207f8;
        }
    }
    ctx->pc = 0x1202FCu;
    // 0x1202fc: 0x926f0034  lbu         $t7, 0x34($s3)
    ctx->pc = 0x1202fcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x120300: 0x51e0013d  beql        $t7, $zero, . + 4 + (0x13D << 2)
    ctx->pc = 0x120300u;
    {
        const bool branch_taken_0x120300 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x120300) {
            ctx->pc = 0x120304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120300u;
            // 0x120304: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1207F8u;
            goto label_1207f8;
        }
    }
    ctx->pc = 0x120308u;
    // 0x120308: 0x8e6f0030  lw          $t7, 0x30($s3)
    ctx->pc = 0x120308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x12030c: 0x55e0013a  bnel        $t7, $zero, . + 4 + (0x13A << 2)
    ctx->pc = 0x12030Cu;
    {
        const bool branch_taken_0x12030c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x12030c) {
            ctx->pc = 0x120310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12030Cu;
            // 0x120310: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1207F8u;
            goto label_1207f8;
        }
    }
    ctx->pc = 0x120314u;
    // 0x120314: 0x1600016d  bnez        $s0, . + 4 + (0x16D << 2)
    ctx->pc = 0x120314u;
    {
        const bool branch_taken_0x120314 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x120318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120314u;
        // 0x120318: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120314) {
            ctx->pc = 0x1208CCu;
            goto label_1208cc;
        }
    }
    ctx->pc = 0x12031Cu;
    // 0x12031c: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x12031cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x120320: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x120320u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x120324: 0x28f001b  divu        $zero, $s4, $t7
    ctx->pc = 0x120324u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 20) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 20) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,20); } }
    // 0x120328: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x120328u;
    {
        const bool branch_taken_0x120328 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x120328) {
            ctx->pc = 0x12032Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120328u;
            // 0x12032c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x120330u;
            goto label_120330;
        }
    }
    ctx->pc = 0x120330u;
label_120330:
    // 0x120330: 0x7012  mflo        $t6
    ctx->pc = 0x120330u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x120334: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x120334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x120338: 0x1cd001b  divu        $zero, $t6, $t5
    ctx->pc = 0x120338u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x12033c: 0x6010  mfhi        $t4
    ctx->pc = 0x12033cu;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x120340: 0x118f0368  beq         $t4, $t7, . + 4 + (0x368 << 2)
    ctx->pc = 0x120340u;
    {
        const bool branch_taken_0x120340 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x120344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120340u;
        // 0x120344: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120340) {
            ctx->pc = 0x1210E4u;
            goto label_1210e4;
        }
    }
    ctx->pc = 0x120348u;
    // 0x120348: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x120348u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12034c: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x12034cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x120350: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x120350u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120354: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x120354u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120358: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x120358u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12035c: 0x240f000f  addiu       $t7, $zero, 0xF
    ctx->pc = 0x12035cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x120360: 0xae6f0030  sw          $t7, 0x30($s3)
    ctx->pc = 0x120360u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 15));
    // 0x120364: 0x25b50020  addiu       $s5, $t5, 0x20
    ctx->pc = 0x120364u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x120368: 0x8eaf0020  lw          $t7, 0x20($s5)
    ctx->pc = 0x120368u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x12036c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x12036cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x120370: 0x19c00038  blez        $t6, . + 4 + (0x38 << 2)
    ctx->pc = 0x120370u;
    {
        const bool branch_taken_0x120370 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x120374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120370u;
        // 0x120374: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120370) {
            ctx->pc = 0x120454u;
            goto label_120454;
        }
    }
    ctx->pc = 0x120378u;
    // 0x120378: 0x8eaf0004  lw          $t7, 0x4($s5)
    ctx->pc = 0x120378u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_12037c:
    // 0x12037c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x12037cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x120380: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x120380u;
    {
        const bool branch_taken_0x120380 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x120380) {
            ctx->pc = 0x120384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120380u;
            // 0x120384: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1203A4u;
            goto label_1203a4;
        }
    }
    ctx->pc = 0x120388u;
    // 0x120388: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x120388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x12038c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x12038cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x120390: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x120390u;
    {
        const bool branch_taken_0x120390 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x120390) {
            ctx->pc = 0x120394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120390u;
            // 0x120394: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1203A4u;
            goto label_1203a4;
        }
    }
    ctx->pc = 0x120398u;
    // 0x120398: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x120398u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x12039c: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x12039cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x1203a0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1203a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1203a4:
    // 0x1203a4: 0x11c00388  beqz        $t6, . + 4 + (0x388 << 2)
    ctx->pc = 0x1203A4u;
    {
        const bool branch_taken_0x1203a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1203A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1203A4u;
        // 0x1203a8: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1203a4) {
            ctx->pc = 0x1211C8u;
            goto label_1211c8;
        }
    }
    ctx->pc = 0x1203ACu;
    // 0x1203ac: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x1203acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1203b0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1203b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1203b4: 0x25e40008  addiu       $a0, $t7, 0x8
    ctx->pc = 0x1203b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1203b8:
    // 0x1203b8: 0xc041490  jal         func_105240
    ctx->pc = 0x1203B8u;
    SET_GPR_U32(ctx, 31, 0x1203C0u);
    ctx->pc = 0x1203BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1203B8u;
    // 0x1203bc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105240u, 0x1203B8u, 0x1203C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1203C0u;
label_1203c0:
    // 0x1203c0: 0x50400377  beql        $v0, $zero, . + 4 + (0x377 << 2)
    ctx->pc = 0x1203C0u;
    {
        const bool branch_taken_0x1203c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1203c0) {
            ctx->pc = 0x1203C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1203C0u;
            // 0x1203c4: 0x8eae0020  lw          $t6, 0x20($s5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1211A0u;
            goto label_1211a0;
        }
    }
    ctx->pc = 0x1203C8u;
    // 0x1203c8: 0x8ead0004  lw          $t5, 0x4($s5)
    ctx->pc = 0x1203c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1203cc: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1203ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1203d0: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1203D0u;
    {
        const bool branch_taken_0x1203d0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1203d0) {
            ctx->pc = 0x1203D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1203D0u;
            // 0x1203d4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1203F4u;
            goto label_1203f4;
        }
    }
    ctx->pc = 0x1203D8u;
    // 0x1203d8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1203d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1203dc: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1203dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1203e0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1203E0u;
    {
        const bool branch_taken_0x1203e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1203e0) {
            ctx->pc = 0x1203E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1203E0u;
            // 0x1203e4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1203F4u;
            goto label_1203f4;
        }
    }
    ctx->pc = 0x1203E8u;
    // 0x1203e8: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1203e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1203ec: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x1203ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x1203f0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1203f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1203f4:
    // 0x1203f4: 0x11c00372  beqz        $t6, . + 4 + (0x372 << 2)
    ctx->pc = 0x1203F4u;
    {
        const bool branch_taken_0x1203f4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1203F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1203F4u;
        // 0x1203f8: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1203f4) {
            ctx->pc = 0x1211C0u;
            goto label_1211c0;
        }
    }
    ctx->pc = 0x1203FCu;
    // 0x1203fc: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x1203fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x120400: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x120400u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x120404: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x120404u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_120408:
    // 0x120408: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x120408u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x12040c: 0x568f0364  bnel        $s4, $t7, . + 4 + (0x364 << 2)
    ctx->pc = 0x12040Cu;
    {
        const bool branch_taken_0x12040c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 15));
        if (branch_taken_0x12040c) {
            ctx->pc = 0x120410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12040Cu;
            // 0x120410: 0x8eae0020  lw          $t6, 0x20($s5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1211A0u;
            goto label_1211a0;
        }
    }
    ctx->pc = 0x120414u;
    // 0x120414: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x120414u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x120418: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x120418u;
    {
        const bool branch_taken_0x120418 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x120418) {
            ctx->pc = 0x12041Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120418u;
            // 0x12041c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12043Cu;
            goto label_12043c;
        }
    }
    ctx->pc = 0x120420u;
    // 0x120420: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x120420u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x120424: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x120424u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x120428: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x120428u;
    {
        const bool branch_taken_0x120428 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x120428) {
            ctx->pc = 0x12042Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120428u;
            // 0x12042c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12043Cu;
            goto label_12043c;
        }
    }
    ctx->pc = 0x120430u;
    // 0x120430: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x120430u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x120434: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x120434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x120438: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x120438u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_12043c:
    // 0x12043c: 0x11c00356  beqz        $t6, . + 4 + (0x356 << 2)
    ctx->pc = 0x12043Cu;
    {
        const bool branch_taken_0x12043c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x120440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12043Cu;
        // 0x120440: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12043c) {
            ctx->pc = 0x121198u;
            goto label_121198;
        }
    }
    ctx->pc = 0x120444u;
    // 0x120444: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x120444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x120448: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x120448u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x12044c: 0x25e60008  addiu       $a2, $t7, 0x8
    ctx->pc = 0x12044cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_120450:
    // 0x120450: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x120450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_120454:
    // 0x120454: 0x1620007b  bnez        $s1, . + 4 + (0x7B << 2)
    ctx->pc = 0x120454u;
    {
        const bool branch_taken_0x120454 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x120454) {
            ctx->pc = 0x120644u;
            goto label_120644;
        }
    }
    ctx->pc = 0x12045Cu;
    // 0x12045c: 0x8eae0024  lw          $t6, 0x24($s5)
    ctx->pc = 0x12045cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x120460: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x120460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x120464: 0x19e0003a  blez        $t7, . + 4 + (0x3A << 2)
    ctx->pc = 0x120464u;
    {
        const bool branch_taken_0x120464 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x120468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120464u;
        // 0x120468: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120464) {
            ctx->pc = 0x120550u;
            goto label_120550;
        }
    }
    ctx->pc = 0x12046Cu;
    // 0x12046c: 0x8eaf0004  lw          $t7, 0x4($s5)
    ctx->pc = 0x12046cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_120470:
    // 0x120470: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x120470u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x120474: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x120474u;
    {
        const bool branch_taken_0x120474 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x120474) {
            ctx->pc = 0x120478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120474u;
            // 0x120478: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120498u;
            goto label_120498;
        }
    }
    ctx->pc = 0x12047Cu;
    // 0x12047c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x12047cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x120480: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x120480u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x120484: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x120484u;
    {
        const bool branch_taken_0x120484 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x120484) {
            ctx->pc = 0x120488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120484u;
            // 0x120488: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120498u;
            goto label_120498;
        }
    }
    ctx->pc = 0x12048Cu;
    // 0x12048c: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x12048cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x120490: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x120490u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x120494: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x120494u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_120498:
    // 0x120498: 0x11c0033d  beqz        $t6, . + 4 + (0x33D << 2)
    ctx->pc = 0x120498u;
    {
        const bool branch_taken_0x120498 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x12049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120498u;
        // 0x12049c: 0x240f0048  addiu       $t7, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120498) {
            ctx->pc = 0x121190u;
            goto label_121190;
        }
    }
    ctx->pc = 0x1204A0u;
    // 0x1204a0: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x1204a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1204a4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1204a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1204a8: 0x25e40004  addiu       $a0, $t7, 0x4
    ctx->pc = 0x1204a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1204ac:
    // 0x1204ac: 0xc041490  jal         func_105240
    ctx->pc = 0x1204ACu;
    SET_GPR_U32(ctx, 31, 0x1204B4u);
    ctx->pc = 0x1204B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1204ACu;
    // 0x1204b0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105240u, 0x1204ACu, 0x1204B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1204B4u;
label_1204b4:
    // 0x1204b4: 0x5040032c  beql        $v0, $zero, . + 4 + (0x32C << 2)
    ctx->pc = 0x1204B4u;
    {
        const bool branch_taken_0x1204b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1204b4) {
            ctx->pc = 0x1204B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1204B4u;
            // 0x1204b8: 0x8eae0024  lw          $t6, 0x24($s5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121168u;
            goto label_121168;
        }
    }
    ctx->pc = 0x1204BCu;
    // 0x1204bc: 0x8ead0004  lw          $t5, 0x4($s5)
    ctx->pc = 0x1204bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1204c0: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1204c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1204c4: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1204C4u;
    {
        const bool branch_taken_0x1204c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1204c4) {
            ctx->pc = 0x1204C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1204C4u;
            // 0x1204c8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1204E8u;
            goto label_1204e8;
        }
    }
    ctx->pc = 0x1204CCu;
    // 0x1204cc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1204ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1204d0: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1204d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1204d4: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1204D4u;
    {
        const bool branch_taken_0x1204d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1204d4) {
            ctx->pc = 0x1204D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1204D4u;
            // 0x1204d8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1204E8u;
            goto label_1204e8;
        }
    }
    ctx->pc = 0x1204DCu;
    // 0x1204dc: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1204dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1204e0: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x1204e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x1204e4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1204e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1204e8:
    // 0x1204e8: 0x11c00327  beqz        $t6, . + 4 + (0x327 << 2)
    ctx->pc = 0x1204E8u;
    {
        const bool branch_taken_0x1204e8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1204ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1204E8u;
        // 0x1204ec: 0x240f0048  addiu       $t7, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1204e8) {
            ctx->pc = 0x121188u;
            goto label_121188;
        }
    }
    ctx->pc = 0x1204F0u;
    // 0x1204f0: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x1204f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1204f4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1204f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1204f8: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x1204f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1204fc:
    // 0x1204fc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1204fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x120500: 0x568f0319  bnel        $s4, $t7, . + 4 + (0x319 << 2)
    ctx->pc = 0x120500u;
    {
        const bool branch_taken_0x120500 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 15));
        if (branch_taken_0x120500) {
            ctx->pc = 0x120504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120500u;
            // 0x120504: 0x8eae0024  lw          $t6, 0x24($s5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121168u;
            goto label_121168;
        }
    }
    ctx->pc = 0x120508u;
    // 0x120508: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x120508u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x12050c: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x12050Cu;
    {
        const bool branch_taken_0x12050c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x12050c) {
            ctx->pc = 0x120510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12050Cu;
            // 0x120510: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120530u;
            goto label_120530;
        }
    }
    ctx->pc = 0x120514u;
    // 0x120514: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x120514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x120518: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x120518u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x12051c: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12051Cu;
    {
        const bool branch_taken_0x12051c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x12051c) {
            ctx->pc = 0x120520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12051Cu;
            // 0x120520: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120530u;
            goto label_120530;
        }
    }
    ctx->pc = 0x120524u;
    // 0x120524: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x120524u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x120528: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x120528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x12052c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x12052cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_120530:
    // 0x120530: 0x11c0030b  beqz        $t6, . + 4 + (0x30B << 2)
    ctx->pc = 0x120530u;
    {
        const bool branch_taken_0x120530 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x120534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120530u;
        // 0x120534: 0x240f0048  addiu       $t7, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120530) {
            ctx->pc = 0x121160u;
            goto label_121160;
        }
    }
    ctx->pc = 0x120538u;
    // 0x120538: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x120538u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x12053c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x12053cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x120540: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x120540u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_120544:
    // 0x120544: 0x1c0902d  daddu       $s2, $t6, $zero
    ctx->pc = 0x120544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_120548:
    // 0x120548: 0x1620003e  bnez        $s1, . + 4 + (0x3E << 2)
    ctx->pc = 0x120548u;
    {
        const bool branch_taken_0x120548 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x120548) {
            ctx->pc = 0x120644u;
            goto label_120644;
        }
    }
    ctx->pc = 0x120550u;
label_120550:
    // 0x120550: 0x1640003c  bnez        $s2, . + 4 + (0x3C << 2)
    ctx->pc = 0x120550u;
    {
        const bool branch_taken_0x120550 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x120550) {
            ctx->pc = 0x120644u;
            goto label_120644;
        }
    }
    ctx->pc = 0x120558u;
    // 0x120558: 0x8eae0028  lw          $t6, 0x28($s5)
    ctx->pc = 0x120558u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x12055c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x12055cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x120560: 0x19e00038  blez        $t7, . + 4 + (0x38 << 2)
    ctx->pc = 0x120560u;
    {
        const bool branch_taken_0x120560 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x120564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120560u;
        // 0x120564: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120560) {
            ctx->pc = 0x120644u;
            goto label_120644;
        }
    }
    ctx->pc = 0x120568u;
    // 0x120568: 0x8eaf0004  lw          $t7, 0x4($s5)
    ctx->pc = 0x120568u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_12056c:
    // 0x12056c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x12056cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x120570: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x120570u;
    {
        const bool branch_taken_0x120570 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x120570) {
            ctx->pc = 0x120574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120570u;
            // 0x120574: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120594u;
            goto label_120594;
        }
    }
    ctx->pc = 0x120578u;
    // 0x120578: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x120578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x12057c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x12057cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x120580: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x120580u;
    {
        const bool branch_taken_0x120580 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x120580) {
            ctx->pc = 0x120584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120580u;
            // 0x120584: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120594u;
            goto label_120594;
        }
    }
    ctx->pc = 0x120588u;
    // 0x120588: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x120588u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x12058c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x12058cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x120590: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x120590u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_120594:
    // 0x120594: 0x11c002f0  beqz        $t6, . + 4 + (0x2F0 << 2)
    ctx->pc = 0x120594u;
    {
        const bool branch_taken_0x120594 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x120598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120594u;
        // 0x120598: 0x240f005c  addiu       $t7, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120594) {
            ctx->pc = 0x121158u;
            goto label_121158;
        }
    }
    ctx->pc = 0x12059Cu;
    // 0x12059c: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x12059cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1205a0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1205a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1205a4: 0x25e40004  addiu       $a0, $t7, 0x4
    ctx->pc = 0x1205a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1205a8:
    // 0x1205a8: 0xc041490  jal         func_105240
    ctx->pc = 0x1205A8u;
    SET_GPR_U32(ctx, 31, 0x1205B0u);
    ctx->pc = 0x1205ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1205A8u;
    // 0x1205ac: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105240u, 0x1205A8u, 0x1205B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1205B0u;
label_1205b0:
    // 0x1205b0: 0x504002df  beql        $v0, $zero, . + 4 + (0x2DF << 2)
    ctx->pc = 0x1205B0u;
    {
        const bool branch_taken_0x1205b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1205b0) {
            ctx->pc = 0x1205B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1205B0u;
            // 0x1205b4: 0x8eae0028  lw          $t6, 0x28($s5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121130u;
            goto label_121130;
        }
    }
    ctx->pc = 0x1205B8u;
    // 0x1205b8: 0x8ead0004  lw          $t5, 0x4($s5)
    ctx->pc = 0x1205b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1205bc: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1205bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1205c0: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1205C0u;
    {
        const bool branch_taken_0x1205c0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1205c0) {
            ctx->pc = 0x1205C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1205C0u;
            // 0x1205c4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1205E4u;
            goto label_1205e4;
        }
    }
    ctx->pc = 0x1205C8u;
    // 0x1205c8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1205c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1205cc: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1205ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1205d0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1205D0u;
    {
        const bool branch_taken_0x1205d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1205d0) {
            ctx->pc = 0x1205D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1205D0u;
            // 0x1205d4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1205E4u;
            goto label_1205e4;
        }
    }
    ctx->pc = 0x1205D8u;
    // 0x1205d8: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1205d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1205dc: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x1205dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x1205e0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1205e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1205e4:
    // 0x1205e4: 0x11c002da  beqz        $t6, . + 4 + (0x2DA << 2)
    ctx->pc = 0x1205E4u;
    {
        const bool branch_taken_0x1205e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1205E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1205E4u;
        // 0x1205e8: 0x240f005c  addiu       $t7, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1205e4) {
            ctx->pc = 0x121150u;
            goto label_121150;
        }
    }
    ctx->pc = 0x1205ECu;
    // 0x1205ec: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x1205ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1205f0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1205f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1205f4: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x1205f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1205f8:
    // 0x1205f8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1205f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1205fc: 0x568f02cc  bnel        $s4, $t7, . + 4 + (0x2CC << 2)
    ctx->pc = 0x1205FCu;
    {
        const bool branch_taken_0x1205fc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 15));
        if (branch_taken_0x1205fc) {
            ctx->pc = 0x120600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1205FCu;
            // 0x120600: 0x8eae0028  lw          $t6, 0x28($s5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121130u;
            goto label_121130;
        }
    }
    ctx->pc = 0x120604u;
    // 0x120604: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x120604u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x120608: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x120608u;
    {
        const bool branch_taken_0x120608 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x120608) {
            ctx->pc = 0x12060Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120608u;
            // 0x12060c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12062Cu;
            goto label_12062c;
        }
    }
    ctx->pc = 0x120610u;
    // 0x120610: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x120610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x120614: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x120614u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x120618: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x120618u;
    {
        const bool branch_taken_0x120618 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x120618) {
            ctx->pc = 0x12061Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120618u;
            // 0x12061c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12062Cu;
            goto label_12062c;
        }
    }
    ctx->pc = 0x120620u;
    // 0x120620: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x120620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x120624: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x120624u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x120628: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x120628u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_12062c:
    // 0x12062c: 0x11c002bd  beqz        $t6, . + 4 + (0x2BD << 2)
    ctx->pc = 0x12062Cu;
    {
        const bool branch_taken_0x12062c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x120630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12062Cu;
        // 0x120630: 0x240f005c  addiu       $t7, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12062c) {
            ctx->pc = 0x121124u;
            goto label_121124;
        }
    }
    ctx->pc = 0x120634u;
    // 0x120634: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x120634u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x120638: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x120638u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x12063c: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x12063cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_120640:
    // 0x120640: 0x1c0b02d  daddu       $s6, $t6, $zero
    ctx->pc = 0x120640u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_120644:
    // 0x120644: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x120644u;
    SET_GPR_U32(ctx, 31, 0x12064Cu);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x120644u, 0x12064Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12064Cu;
label_12064c:
    // 0x12064c: 0x122000a6  beqz        $s1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x12064Cu;
    {
        const bool branch_taken_0x12064c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x120650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12064Cu;
        // 0x120650: 0x240dffff  addiu       $t5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12064c) {
            ctx->pc = 0x1208E8u;
            goto label_1208e8;
        }
    }
    ctx->pc = 0x120654u;
    // 0x120654: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x120654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x120658: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x120658u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x12065c: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x12065cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x120660: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x120660u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x120664: 0x55cd008c  bnel        $t6, $t5, . + 4 + (0x8C << 2)
    ctx->pc = 0x120664u;
    {
        const bool branch_taken_0x120664 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        if (branch_taken_0x120664) {
            ctx->pc = 0x120668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120664u;
            // 0x120668: 0x8def0020  lw          $t7, 0x20($t7) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120898u;
            goto label_120898;
        }
    }
    ctx->pc = 0x12066Cu;
    // 0x12066c: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x12066Cu;
    SET_GPR_U32(ctx, 31, 0x120674u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x12066Cu, 0x120674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120674u;
label_120674:
    // 0x120674: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x120674u;
    {
        const bool branch_taken_0x120674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120674) {
            ctx->pc = 0x120688u;
            goto label_120688;
        }
    }
    ctx->pc = 0x12067Cu;
    // 0x12067c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12067cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120680: 0xc04fc2c  jal         func_13F0B0
    ctx->pc = 0x120680u;
    SET_GPR_U32(ctx, 31, 0x120688u);
    ctx->pc = 0x120684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120680u;
    // 0x120684: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0B0u, 0x120680u, 0x120688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120688u;
label_120688:
    // 0x120688: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120688u;
    SET_GPR_U32(ctx, 31, 0x120690u);
    ctx->pc = 0x12068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120688u;
    // 0x12068c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120688u, 0x120690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120690u;
label_120690:
    // 0x120690: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x120690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120694: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120698: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x120698u;
    SET_GPR_U32(ctx, 31, 0x1206A0u);
    ctx->pc = 0x12069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120698u;
    // 0x12069c: 0x2405006e  addiu       $a1, $zero, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x120698u, 0x1206A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206A0u;
label_1206a0:
    // 0x1206a0: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x1206a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1206a4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1206a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1206a8: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1206a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1206ac: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1206ACu;
    SET_GPR_U32(ctx, 31, 0x1206B4u);
    ctx->pc = 0x1206B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1206ACu;
    // 0x1206b0: 0xadf00018  sw          $s0, 0x18($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1206ACu, 0x1206B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206B4u;
label_1206b4:
    // 0x1206b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1206b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1206b8: 0xc040f80  jal         func_103E00
    ctx->pc = 0x1206B8u;
    SET_GPR_U32(ctx, 31, 0x1206C0u);
    ctx->pc = 0x1206BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1206B8u;
    // 0x1206bc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E00u, 0x1206B8u, 0x1206C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206C0u;
label_1206c0:
    // 0x1206c0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1206C0u;
    SET_GPR_U32(ctx, 31, 0x1206C8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1206C0u, 0x1206C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206C8u;
label_1206c8:
    // 0x1206c8: 0xc0412c0  jal         func_104B00
    ctx->pc = 0x1206C8u;
    SET_GPR_U32(ctx, 31, 0x1206D0u);
    ctx->pc = 0x1206CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1206C8u;
    // 0x1206cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B00u, 0x1206C8u, 0x1206D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206D0u;
label_1206d0:
    // 0x1206d0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1206d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1206d4: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x1206d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
    // 0x1206d8: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x1206D8u;
    SET_GPR_U32(ctx, 31, 0x1206E0u);
    ctx->pc = 0x1206DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1206D8u;
    // 0x1206dc: 0xae6f0010  sw          $t7, 0x10($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x1206D8u, 0x1206E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206E0u;
label_1206e0:
    // 0x1206e0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1206E0u;
    {
        const bool branch_taken_0x1206e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1206e0) {
            ctx->pc = 0x1206E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1206E0u;
            // 0x1206e4: 0x8e720004  lw          $s2, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1206E8u;
            goto label_1206e8;
        }
    }
    ctx->pc = 0x1206E8u;
label_1206e8:
    // 0x1206e8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x1206e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1206ec: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x1206ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x1206f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1206f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1206f4: 0xc08040e  jal         func_201038
    ctx->pc = 0x1206F4u;
    SET_GPR_U32(ctx, 31, 0x1206FCu);
    ctx->pc = 0x1206F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1206F4u;
    // 0x1206f8: 0x24a57a10  addiu       $a1, $a1, 0x7A10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1206F4u, 0x1206FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206FCu;
label_1206fc:
    // 0x1206fc: 0x1280c0  sll         $s0, $s2, 3
    ctx->pc = 0x1206fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x120700: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x120700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120704: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x120704u;
    SET_GPR_U32(ctx, 31, 0x12070Cu);
    ctx->pc = 0x120708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120704u;
    // 0x120708: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x120704u, 0x12070Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12070Cu;
label_12070c:
    // 0x12070c: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x12070cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x120710: 0x8eaf0004  lw          $t7, 0x4($s5)
    ctx->pc = 0x120710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x120714: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x120714u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x120718: 0x11c0005d  beqz        $t6, . + 4 + (0x5D << 2)
    ctx->pc = 0x120718u;
    {
        const bool branch_taken_0x120718 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x12071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120718u;
        // 0x12071c: 0x8e260088  lw          $a2, 0x88($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120718) {
            ctx->pc = 0x120890u;
            goto label_120890;
        }
    }
    ctx->pc = 0x120720u;
    // 0x120720: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x120720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x120724: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x120724u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x120728: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x120728u;
    {
        const bool branch_taken_0x120728 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x120728) {
            ctx->pc = 0x12072Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120728u;
            // 0x12072c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12073Cu;
            goto label_12073c;
        }
    }
    ctx->pc = 0x120730u;
    // 0x120730: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x120730u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x120734: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x120734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x120738: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x120738u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_12073c:
    // 0x12073c: 0x11c00052  beqz        $t6, . + 4 + (0x52 << 2)
    ctx->pc = 0x12073Cu;
    {
        const bool branch_taken_0x12073c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x120740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12073Cu;
        // 0x120740: 0x240f005c  addiu       $t7, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12073c) {
            ctx->pc = 0x120888u;
            goto label_120888;
        }
    }
    ctx->pc = 0x120744u;
    // 0x120744: 0xcf7818  mult        $t7, $a2, $t7
    ctx->pc = 0x120744u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x120748: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x120748u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x12074c: 0x25e60004  addiu       $a2, $t7, 0x4
    ctx->pc = 0x12074cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_120750:
    // 0x120750: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x120750u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x120754: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x120754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x120758: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x120758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12075c: 0xc08040e  jal         func_201038
    ctx->pc = 0x12075Cu;
    SET_GPR_U32(ctx, 31, 0x120764u);
    ctx->pc = 0x120760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12075Cu;
    // 0x120760: 0x24a57a38  addiu       $a1, $a1, 0x7A38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12075Cu, 0x120764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120764u;
label_120764:
    // 0x120764: 0x128100  sll         $s0, $s2, 4
    ctx->pc = 0x120764u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x120768: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x120768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12076c: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x12076Cu;
    SET_GPR_U32(ctx, 31, 0x120774u);
    ctx->pc = 0x120770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12076Cu;
    // 0x120770: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x12076Cu, 0x120774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120774u;
label_120774:
    // 0x120774: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x120774u;
    SET_GPR_U32(ctx, 31, 0x12077Cu);
    ctx->pc = 0x120778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120774u;
    // 0x120778: 0xae020050  sw          $v0, 0x50($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x120774u, 0x12077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12077Cu;
label_12077c:
    // 0x12077c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x12077Cu;
    {
        const bool branch_taken_0x12077c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x120780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12077Cu;
        // 0x120780: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12077c) {
            ctx->pc = 0x1207F0u;
            goto label_1207f0;
        }
    }
    ctx->pc = 0x120784u;
    // 0x120784: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x120784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x120788: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x120788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12078c: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x12078cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x120790: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x120790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120794: 0x47027  nor         $t6, $zero, $a0
    ctx->pc = 0x120794u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x120798: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x120798u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12079c: 0x57827  nor         $t7, $zero, $a1
    ctx->pc = 0x12079cu;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x1207a0: 0xe200a  movz        $a0, $zero, $t6
    ctx->pc = 0x1207a0u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x1207a4: 0xf280a  movz        $a1, $zero, $t7
    ctx->pc = 0x1207a4u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x1207a8: 0xc05068c  jal         func_141A30
    ctx->pc = 0x1207A8u;
    SET_GPR_U32(ctx, 31, 0x1207B0u);
    ctx->pc = 0x1207ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1207A8u;
    // 0x1207ac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x1207A8u, 0x1207B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1207B0u;
label_1207b0:
    // 0x1207b0: 0xc044828  jal         func_1120A0
    ctx->pc = 0x1207B0u;
    SET_GPR_U32(ctx, 31, 0x1207B8u);
    ctx->pc = 0x1207B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1207B0u;
    // 0x1207b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x1207B0u, 0x1207B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1207B8u;
label_1207b8:
    // 0x1207b8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1207B8u;
    {
        const bool branch_taken_0x1207b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1207b8) {
            ctx->pc = 0x120820u;
            goto label_120820;
        }
    }
    ctx->pc = 0x1207C0u;
    // 0x1207c0: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x1207c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1207c4: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1207C4u;
    {
        const bool branch_taken_0x1207c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1207C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1207C4u;
        // 0x1207c8: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1207c4) {
            ctx->pc = 0x120820u;
            goto label_120820;
        }
    }
    ctx->pc = 0x1207CCu;
    // 0x1207cc: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x1207ccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
    // 0x1207d0: 0x24847a60  addiu       $a0, $a0, 0x7A60
    ctx->pc = 0x1207d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31328));
    // 0x1207d4: 0x2508fe68  addiu       $t0, $t0, -0x198
    ctx->pc = 0x1207d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966888));
    // 0x1207d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1207d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1207dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1207dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1207e0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1207e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1207e4:
    // 0x1207e4: 0xc050744  jal         func_141D10
    ctx->pc = 0x1207E4u;
    SET_GPR_U32(ctx, 31, 0x1207ECu);
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x1207E4u, 0x1207ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1207ECu;
label_1207ec:
    // 0x1207ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1207ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1207f0:
    // 0x1207f0: 0xa26f000f  sb          $t7, 0xF($s3)
    ctx->pc = 0x1207f0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 15), (uint8_t)GPR_U32(ctx, 15));
label_1207f4:
    // 0x1207f4: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x1207f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1207f8:
    // 0x1207f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1207f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1207fc: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x1207fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x120800: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x120800u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x120804: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x120804u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x120808: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x120808u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x12080c: 0xdfb500a8  ld          $s5, 0xA8($sp)
    ctx->pc = 0x12080cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x120810: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x120810u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x120814: 0xdfbf00b8  ld          $ra, 0xB8($sp)
    ctx->pc = 0x120814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x120818: 0x3e00008  jr          $ra
    ctx->pc = 0x120818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120818u;
        // 0x12081c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120820u;
label_120820:
    // 0x120820: 0xc044828  jal         func_1120A0
    ctx->pc = 0x120820u;
    SET_GPR_U32(ctx, 31, 0x120828u);
    ctx->pc = 0x120824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120820u;
    // 0x120824: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x120820u, 0x120828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120828u;
label_120828:
    // 0x120828: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x120828u;
    {
        const bool branch_taken_0x120828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120828) {
            ctx->pc = 0x12082Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120828u;
            // 0x12082c: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120878u;
            goto label_120878;
        }
    }
    ctx->pc = 0x120830u;
    // 0x120830: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x120830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x120834: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x120834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120838: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x120838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x12083c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12083cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120840: 0x47027  nor         $t6, $zero, $a0
    ctx->pc = 0x120840u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x120844: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x120844u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x120848: 0x57827  nor         $t7, $zero, $a1
    ctx->pc = 0x120848u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x12084c: 0xe200a  movz        $a0, $zero, $t6
    ctx->pc = 0x12084cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x120850: 0xf280a  movz        $a1, $zero, $t7
    ctx->pc = 0x120850u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x120854: 0xc05068c  jal         func_141A30
    ctx->pc = 0x120854u;
    SET_GPR_U32(ctx, 31, 0x12085Cu);
    ctx->pc = 0x120858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120854u;
    // 0x120858: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x120854u, 0x12085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12085Cu;
label_12085c:
    // 0x12085c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x12085cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x120860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120864: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x120864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120868: 0x24847aa0  addiu       $a0, $a0, 0x7AA0
    ctx->pc = 0x120868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31392));
label_12086c:
    // 0x12086c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x12086cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120870: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x120870u;
    {
        const bool branch_taken_0x120870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120870u;
        // 0x120874: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120870) {
            ctx->pc = 0x1207E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1207e4;
        }
    }
    ctx->pc = 0x120878u;
label_120878:
    // 0x120878: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12087c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12087cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120880: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x120880u;
    {
        const bool branch_taken_0x120880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120880u;
        // 0x120884: 0x24847a80  addiu       $a0, $a0, 0x7A80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120880) {
            ctx->pc = 0x12086Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12086c;
        }
    }
    ctx->pc = 0x120888u;
label_120888:
    // 0x120888: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x120888u;
    {
        const bool branch_taken_0x120888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120888u;
        // 0x12088c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120888) {
            ctx->pc = 0x120750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120750;
        }
    }
    ctx->pc = 0x120890u;
label_120890:
    // 0x120890: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x120890u;
    {
        const bool branch_taken_0x120890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120890u;
        // 0x120894: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120890) {
            ctx->pc = 0x12073Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12073c;
        }
    }
    ctx->pc = 0x120898u;
label_120898:
    // 0x120898: 0x15ed000e  bne         $t7, $t5, . + 4 + (0xE << 2)
    ctx->pc = 0x120898u;
    {
        const bool branch_taken_0x120898 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x120898) {
            ctx->pc = 0x1208D4u;
            goto label_1208d4;
        }
    }
    ctx->pc = 0x1208A0u;
    // 0x1208a0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1208A0u;
    SET_GPR_U32(ctx, 31, 0x1208A8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1208A0u, 0x1208A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1208A8u;
label_1208a8:
    // 0x1208a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1208a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1208ac: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1208acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1208b0:
    // 0x1208b0: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x1208B0u;
    SET_GPR_U32(ctx, 31, 0x1208B8u);
    ctx->pc = 0x1208B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1208B0u;
    // 0x1208b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x1208B0u, 0x1208B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1208B8u;
label_1208b8:
    // 0x1208b8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1208B8u;
    SET_GPR_U32(ctx, 31, 0x1208C0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1208B8u, 0x1208C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1208C0u;
label_1208c0:
    // 0x1208c0: 0xc0412c0  jal         func_104B00
    ctx->pc = 0x1208C0u;
    SET_GPR_U32(ctx, 31, 0x1208C8u);
    ctx->pc = 0x1208C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1208C0u;
    // 0x1208c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B00u, 0x1208C0u, 0x1208C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1208C8u;
label_1208c8:
    // 0x1208c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1208c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1208cc:
    // 0x1208cc: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x1208CCu;
    {
        const bool branch_taken_0x1208cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1208D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1208CCu;
        // 0x1208d0: 0xae6f0014  sw          $t7, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1208cc) {
            ctx->pc = 0x1207F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1207f4;
        }
    }
    ctx->pc = 0x1208D4u;
label_1208d4:
    // 0x1208d4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1208D4u;
    SET_GPR_U32(ctx, 31, 0x1208DCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1208D4u, 0x1208DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1208DCu;
label_1208dc:
    // 0x1208dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1208dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1208e0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1208E0u;
    {
        const bool branch_taken_0x1208e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1208E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1208E0u;
        // 0x1208e4: 0x24050046  addiu       $a1, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1208e0) {
            ctx->pc = 0x1208B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1208b0;
        }
    }
    ctx->pc = 0x1208E8u;
label_1208e8:
    // 0x1208e8: 0x124000da  beqz        $s2, . + 4 + (0xDA << 2)
    ctx->pc = 0x1208E8u;
    {
        const bool branch_taken_0x1208e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1208e8) {
            ctx->pc = 0x120C54u;
            goto label_120c54;
        }
    }
    ctx->pc = 0x1208F0u;
    // 0x1208f0: 0x8e6c0004  lw          $t4, 0x4($s3)
    ctx->pc = 0x1208f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1208f4: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x1208f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1208f8: 0x1f36821  addu        $t5, $t7, $s3
    ctx->pc = 0x1208f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1208fc: 0x8dae0018  lw          $t6, 0x18($t5)
    ctx->pc = 0x1208fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x120900: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x120900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120904: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x120904u;
    {
        const bool branch_taken_0x120904 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x120908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120904u;
        // 0x120908: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120904) {
            ctx->pc = 0x120924u;
            goto label_120924;
        }
    }
    ctx->pc = 0x12090Cu;
    // 0x12090c: 0x926f0036  lbu         $t7, 0x36($s3)
    ctx->pc = 0x12090cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 54)));
    // 0x120910: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x120910u;
    {
        const bool branch_taken_0x120910 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x120914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120910u;
        // 0x120914: 0xb7880  sll         $t7, $t3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120910) {
            ctx->pc = 0x120928u;
            goto label_120928;
        }
    }
    ctx->pc = 0x120918u;
    // 0x120918: 0x8eaf0020  lw          $t7, 0x20($s5)
    ctx->pc = 0x120918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x12091c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x12091cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x120920: 0xadae0018  sw          $t6, 0x18($t5)
    ctx->pc = 0x120920u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 14));
label_120924:
    // 0x120924: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x120924u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
label_120928:
    // 0x120928: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x120928u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12092c: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x12092cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x120930: 0x8ded0018  lw          $t5, 0x18($t7)
    ctx->pc = 0x120930u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x120934: 0x11ae000b  beq         $t5, $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x120934u;
    {
        const bool branch_taken_0x120934 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x120938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120934u;
        // 0x120938: 0xc7080  sll         $t6, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120934) {
            ctx->pc = 0x120964u;
            goto label_120964;
        }
    }
    ctx->pc = 0x12093Cu;
    // 0x12093c: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x12093Cu;
    SET_GPR_U32(ctx, 31, 0x120944u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x12093Cu, 0x120944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120944u;
label_120944:
    // 0x120944: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x120944u;
    {
        const bool branch_taken_0x120944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120944) {
            ctx->pc = 0x120948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120944u;
            // 0x120948: 0x8e6c0004  lw          $t4, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120960u;
            goto label_120960;
        }
    }
    ctx->pc = 0x12094Cu;
    // 0x12094c: 0xc0507ee  jal         func_141FB8
    ctx->pc = 0x12094Cu;
    SET_GPR_U32(ctx, 31, 0x120954u);
    ctx->pc = 0x141FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141FB8u, 0x12094Cu, 0x120954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120954u;
label_120954:
    // 0x120954: 0x5040ffa8  beql        $v0, $zero, . + 4 + (-0x58 << 2)
    ctx->pc = 0x120954u;
    {
        const bool branch_taken_0x120954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120954) {
            ctx->pc = 0x120958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120954u;
            // 0x120958: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1207F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1207f8;
        }
    }
    ctx->pc = 0x12095Cu;
    // 0x12095c: 0x8e6c0004  lw          $t4, 0x4($s3)
    ctx->pc = 0x12095cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_120960:
    // 0x120960: 0xc7080  sll         $t6, $t4, 2
    ctx->pc = 0x120960u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
label_120964:
    // 0x120964: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x120964u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120968: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x120968u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x12096c: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x12096cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x120970: 0x51ed00a7  beql        $t7, $t5, . + 4 + (0xA7 << 2)
    ctx->pc = 0x120970u;
    {
        const bool branch_taken_0x120970 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x120970) {
            ctx->pc = 0x120974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120970u;
            // 0x120974: 0xc7080  sll         $t6, $t4, 2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120C10u;
            goto label_120c10;
        }
    }
    ctx->pc = 0x120978u;
    // 0x120978: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x120978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x12097c: 0x55ed00a4  bnel        $t7, $t5, . + 4 + (0xA4 << 2)
    ctx->pc = 0x12097Cu;
    {
        const bool branch_taken_0x12097c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x12097c) {
            ctx->pc = 0x120980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12097Cu;
            // 0x120980: 0xc7080  sll         $t6, $t4, 2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120C10u;
            goto label_120c10;
        }
    }
    ctx->pc = 0x120984u;
    // 0x120984: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120984u;
    SET_GPR_U32(ctx, 31, 0x12098Cu);
    ctx->pc = 0x120988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120984u;
    // 0x120988: 0xadd00020  sw          $s0, 0x20($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120984u, 0x12098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12098Cu;
label_12098c:
    // 0x12098c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12098cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120990: 0xc040f80  jal         func_103E00
    ctx->pc = 0x120990u;
    SET_GPR_U32(ctx, 31, 0x120998u);
    ctx->pc = 0x120994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120990u;
    // 0x120994: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E00u, 0x120990u, 0x120998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120998u;
label_120998:
    // 0x120998: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x120998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12099c: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x12099Cu;
    SET_GPR_U32(ctx, 31, 0x1209A4u);
    ctx->pc = 0x1209A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12099Cu;
    // 0x1209a0: 0xae6f0014  sw          $t7, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x12099Cu, 0x1209A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1209A4u;
label_1209a4:
    // 0x1209a4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1209A4u;
    {
        const bool branch_taken_0x1209a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1209A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1209A4u;
        // 0x1209a8: 0x8e6f0004  lw          $t7, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1209a4) {
            ctx->pc = 0x120A00u;
            goto label_120a00;
        }
    }
    ctx->pc = 0x1209ACu;
    // 0x1209ac: 0x15e00080  bnez        $t7, . + 4 + (0x80 << 2)
    ctx->pc = 0x1209ACu;
    {
        const bool branch_taken_0x1209ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1209B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1209ACu;
        // 0x1209b0: 0xf7880  sll         $t7, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1209ac) {
            ctx->pc = 0x120BB0u;
            goto label_120bb0;
        }
    }
    ctx->pc = 0x1209B4u;
    // 0x1209b4: 0x8eaf0004  lw          $t7, 0x4($s5)
    ctx->pc = 0x1209b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1209b8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1209b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1209bc: 0x11c0007a  beqz        $t6, . + 4 + (0x7A << 2)
    ctx->pc = 0x1209BCu;
    {
        const bool branch_taken_0x1209bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1209C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1209BCu;
        // 0x1209c0: 0x8e6d0020  lw          $t5, 0x20($s3) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1209bc) {
            ctx->pc = 0x120BA8u;
            goto label_120ba8;
        }
    }
    ctx->pc = 0x1209C4u;
    // 0x1209c4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1209c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1209c8: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1209c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1209cc: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1209CCu;
    {
        const bool branch_taken_0x1209cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1209cc) {
            ctx->pc = 0x1209D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1209CCu;
            // 0x1209d0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1209E0u;
            goto label_1209e0;
        }
    }
    ctx->pc = 0x1209D4u;
    // 0x1209d4: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1209d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1209d8: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x1209d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x1209dc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1209dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1209e0:
    // 0x1209e0: 0x11c0006f  beqz        $t6, . + 4 + (0x6F << 2)
    ctx->pc = 0x1209E0u;
    {
        const bool branch_taken_0x1209e0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1209E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1209E0u;
        // 0x1209e4: 0x240f0048  addiu       $t7, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1209e0) {
            ctx->pc = 0x120BA0u;
            goto label_120ba0;
        }
    }
    ctx->pc = 0x1209E8u;
    // 0x1209e8: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x1209e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1209ec: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1209ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1209f0: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x1209f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1209f4:
    // 0x1209f4: 0xc0506d0  jal         func_141B40
    ctx->pc = 0x1209F4u;
    SET_GPR_U32(ctx, 31, 0x1209FCu);
    ctx->pc = 0x1209F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1209F4u;
    // 0x1209f8: 0x8dc4002c  lw          $a0, 0x2C($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B40u, 0x1209F4u, 0x1209FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1209FCu;
label_1209fc:
    // 0x1209fc: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x1209fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_120a00:
    // 0x120a00: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x120a00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120a04: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x120a04u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x120a08: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x120a08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x120a0c: 0x8ded0028  lw          $t5, 0x28($t7)
    ctx->pc = 0x120a0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x120a10: 0x15ae000e  bne         $t5, $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x120A10u;
    {
        const bool branch_taken_0x120a10 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        if (branch_taken_0x120a10) {
            ctx->pc = 0x120A4Cu;
            goto label_120a4c;
        }
    }
    ctx->pc = 0x120A18u;
    // 0x120a18: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120A18u;
    SET_GPR_U32(ctx, 31, 0x120A20u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120A18u, 0x120A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A20u;
label_120a20:
    // 0x120a20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120a24: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x120a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_120a28:
    // 0x120a28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x120a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_120a2c:
    // 0x120a2c: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x120A2Cu;
    SET_GPR_U32(ctx, 31, 0x120A34u);
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x120A2Cu, 0x120A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A34u;
label_120a34:
    // 0x120a34: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120A34u;
    SET_GPR_U32(ctx, 31, 0x120A3Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120A34u, 0x120A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A3Cu;
label_120a3c:
    // 0x120a3c: 0xc0412c0  jal         func_104B00
    ctx->pc = 0x120A3Cu;
    SET_GPR_U32(ctx, 31, 0x120A44u);
    ctx->pc = 0x120A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A3Cu;
    // 0x120a40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B00u, 0x120A3Cu, 0x120A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A44u;
label_120a44:
    // 0x120a44: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x120A44u;
    {
        const bool branch_taken_0x120a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A44u;
        // 0x120a48: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120a44) {
            ctx->pc = 0x1208CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1208cc;
        }
    }
    ctx->pc = 0x120A4Cu;
label_120a4c:
    // 0x120a4c: 0xc044828  jal         func_1120A0
    ctx->pc = 0x120A4Cu;
    SET_GPR_U32(ctx, 31, 0x120A54u);
    ctx->pc = 0x120A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A4Cu;
    // 0x120a50: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x120A4Cu, 0x120A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A54u;
label_120a54:
    // 0x120a54: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x120A54u;
    {
        const bool branch_taken_0x120a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120a54) {
            ctx->pc = 0x120A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120A54u;
            // 0x120a58: 0x8e6e0024  lw          $t6, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120A7Cu;
            goto label_120a7c;
        }
    }
    ctx->pc = 0x120A5Cu;
    // 0x120a5c: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x120a5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x120a60: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x120A60u;
    {
        const bool branch_taken_0x120a60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x120a60) {
            ctx->pc = 0x120A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120A60u;
            // 0x120a64: 0x8e6e0024  lw          $t6, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120A7Cu;
            goto label_120a7c;
        }
    }
    ctx->pc = 0x120A68u;
    // 0x120a68: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120A68u;
    SET_GPR_U32(ctx, 31, 0x120A70u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120A68u, 0x120A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A70u;
label_120a70:
    // 0x120a70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120a74: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x120A74u;
    {
        const bool branch_taken_0x120a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A74u;
        // 0x120a78: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120a74) {
            ctx->pc = 0x120A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120a28;
        }
    }
    ctx->pc = 0x120A7Cu;
label_120a7c:
    // 0x120a7c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x120a7cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120a80: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x120a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x120a84: 0xe7827  nor         $t7, $zero, $t6
    ctx->pc = 0x120a84u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x120a88: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x120a88u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x120a8c: 0x11800042  beqz        $t4, . + 4 + (0x42 << 2)
    ctx->pc = 0x120A8Cu;
    {
        const bool branch_taken_0x120a8c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x120A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A8Cu;
        // 0x120a90: 0x1cf580b  movn        $t3, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120a8c) {
            ctx->pc = 0x120B98u;
            goto label_120b98;
        }
    }
    ctx->pc = 0x120A94u;
    // 0x120a94: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x120a94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x120a98: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x120a98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x120a9c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x120A9Cu;
    {
        const bool branch_taken_0x120a9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x120AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A9Cu;
        // 0x120aa0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120a9c) {
            ctx->pc = 0x120AB0u;
            goto label_120ab0;
        }
    }
    ctx->pc = 0x120AA4u;
    // 0x120aa4: 0x8d8e010c  lw          $t6, 0x10C($t4)
    ctx->pc = 0x120aa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 268)));
    // 0x120aa8: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x120aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x120aac: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x120aacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_120ab0:
    // 0x120ab0: 0x11c00037  beqz        $t6, . + 4 + (0x37 << 2)
    ctx->pc = 0x120AB0u;
    {
        const bool branch_taken_0x120ab0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x120AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120AB0u;
        // 0x120ab4: 0x240f0048  addiu       $t7, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120ab0) {
            ctx->pc = 0x120B90u;
            goto label_120b90;
        }
    }
    ctx->pc = 0x120AB8u;
    // 0x120ab8: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x120ab8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x120abc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x120abcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x120ac0: 0x25ec0004  addiu       $t4, $t7, 0x4
    ctx->pc = 0x120ac0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_120ac4:
    // 0x120ac4: 0x8e6e0020  lw          $t6, 0x20($s3)
    ctx->pc = 0x120ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x120ac8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x120ac8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120acc: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x120accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x120ad0: 0xe7827  nor         $t7, $zero, $t6
    ctx->pc = 0x120ad0u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x120ad4: 0x1080002c  beqz        $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x120AD4u;
    {
        const bool branch_taken_0x120ad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x120AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120AD4u;
        // 0x120ad8: 0x1cf680b  movn        $t5, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120ad4) {
            ctx->pc = 0x120B88u;
            goto label_120b88;
        }
    }
    ctx->pc = 0x120ADCu;
    // 0x120adc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x120adcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x120ae0: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x120ae0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x120ae4: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x120AE4u;
    {
        const bool branch_taken_0x120ae4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x120ae4) {
            ctx->pc = 0x120AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120AE4u;
            // 0x120ae8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120AF8u;
            goto label_120af8;
        }
    }
    ctx->pc = 0x120AECu;
    // 0x120aec: 0x8c8e010c  lw          $t6, 0x10C($a0)
    ctx->pc = 0x120aecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
    // 0x120af0: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x120af0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x120af4: 0x1cf2021  addu        $a0, $t6, $t7
    ctx->pc = 0x120af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_120af8:
    // 0x120af8: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x120AF8u;
    {
        const bool branch_taken_0x120af8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x120AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120AF8u;
        // 0x120afc: 0x240f0048  addiu       $t7, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120af8) {
            ctx->pc = 0x120B80u;
            goto label_120b80;
        }
    }
    ctx->pc = 0x120B00u;
    // 0x120b00: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x120b00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x120b04: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x120b04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x120b08: 0x25ed0004  addiu       $t5, $t7, 0x4
    ctx->pc = 0x120b08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_120b0c:
    // 0x120b0c: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x120b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x120b10: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x120b10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x120b14: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x120b14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x120b18: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x120b18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120b1c: 0x47027  nor         $t6, $zero, $a0
    ctx->pc = 0x120b1cu;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x120b20: 0x8da6002c  lw          $a2, 0x2C($t5)
    ctx->pc = 0x120b20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 44)));
    // 0x120b24: 0x57827  nor         $t7, $zero, $a1
    ctx->pc = 0x120b24u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x120b28: 0x8d87002c  lw          $a3, 0x2C($t4)
    ctx->pc = 0x120b28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 44)));
    // 0x120b2c: 0xe200a  movz        $a0, $zero, $t6
    ctx->pc = 0x120b2cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x120b30: 0xc05068c  jal         func_141A30
    ctx->pc = 0x120B30u;
    SET_GPR_U32(ctx, 31, 0x120B38u);
    ctx->pc = 0x120B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120B30u;
    // 0x120b34: 0xf280a  movz        $a1, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x120B30u, 0x120B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B38u;
label_120b38:
    // 0x120b38: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120B38u;
    SET_GPR_U32(ctx, 31, 0x120B40u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120B38u, 0x120B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B40u;
label_120b40:
    // 0x120b40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120b44: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x120b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x120b48: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x120B48u;
    SET_GPR_U32(ctx, 31, 0x120B50u);
    ctx->pc = 0x120B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120B48u;
    // 0x120b4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x120B48u, 0x120B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B50u;
label_120b50:
    // 0x120b50: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x120B50u;
    SET_GPR_U32(ctx, 31, 0x120B58u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x120B50u, 0x120B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B58u;
label_120b58:
    // 0x120b58: 0x1040ffb6  beqz        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x120B58u;
    {
        const bool branch_taken_0x120b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x120B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B58u;
        // 0x120b5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120b58) {
            ctx->pc = 0x120A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120a34;
        }
    }
    ctx->pc = 0x120B60u;
    // 0x120b60: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x120b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x120b64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x120b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120b68: 0x24847ac0  addiu       $a0, $a0, 0x7AC0
    ctx->pc = 0x120b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31424));
    // 0x120b6c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x120b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120b70: 0xc050744  jal         func_141D10
    ctx->pc = 0x120B70u;
    SET_GPR_U32(ctx, 31, 0x120B78u);
    ctx->pc = 0x120B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120B70u;
    // 0x120b74: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x120B70u, 0x120B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B78u;
label_120b78:
    // 0x120b78: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x120B78u;
    {
        const bool branch_taken_0x120b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120b78) {
            ctx->pc = 0x120A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120a34;
        }
    }
    ctx->pc = 0x120B80u;
label_120b80:
    // 0x120b80: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x120B80u;
    {
        const bool branch_taken_0x120b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B80u;
        // 0x120b84: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120b80) {
            ctx->pc = 0x120B0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120b0c;
        }
    }
    ctx->pc = 0x120B88u;
label_120b88:
    // 0x120b88: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x120B88u;
    {
        const bool branch_taken_0x120b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B88u;
        // 0x120b8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120b88) {
            ctx->pc = 0x120AF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120af8;
        }
    }
    ctx->pc = 0x120B90u;
label_120b90:
    // 0x120b90: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x120B90u;
    {
        const bool branch_taken_0x120b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B90u;
        // 0x120b94: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120b90) {
            ctx->pc = 0x120AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120ac4;
        }
    }
    ctx->pc = 0x120B98u;
label_120b98:
    // 0x120b98: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x120B98u;
    {
        const bool branch_taken_0x120b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B98u;
        // 0x120b9c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120b98) {
            ctx->pc = 0x120AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120ab0;
        }
    }
    ctx->pc = 0x120BA0u;
label_120ba0:
    // 0x120ba0: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x120BA0u;
    {
        const bool branch_taken_0x120ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120BA0u;
        // 0x120ba4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120ba0) {
            ctx->pc = 0x1209F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1209f4;
        }
    }
    ctx->pc = 0x120BA8u;
label_120ba8:
    // 0x120ba8: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x120BA8u;
    {
        const bool branch_taken_0x120ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120BA8u;
        // 0x120bac: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120ba8) {
            ctx->pc = 0x1209E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1209e0;
        }
    }
    ctx->pc = 0x120BB0u;
label_120bb0:
    // 0x120bb0: 0x8eae0004  lw          $t6, 0x4($s5)
    ctx->pc = 0x120bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x120bb4: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x120bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x120bb8: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x120bb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x120bbc: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x120BBCu;
    {
        const bool branch_taken_0x120bbc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x120BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120BBCu;
        // 0x120bc0: 0x8ded0020  lw          $t5, 0x20($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120bbc) {
            ctx->pc = 0x120C08u;
            goto label_120c08;
        }
    }
    ctx->pc = 0x120BC4u;
    // 0x120bc4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x120bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x120bc8: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x120bc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x120bcc: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x120BCCu;
    {
        const bool branch_taken_0x120bcc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x120bcc) {
            ctx->pc = 0x120BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120BCCu;
            // 0x120bd0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120BE0u;
            goto label_120be0;
        }
    }
    ctx->pc = 0x120BD4u;
    // 0x120bd4: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x120bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x120bd8: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x120bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x120bdc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x120bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_120be0:
    // 0x120be0: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x120BE0u;
    {
        const bool branch_taken_0x120be0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x120be0) {
            ctx->pc = 0x120BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120BE0u;
            // 0x120be4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120BF8u;
            goto label_120bf8;
        }
    }
    ctx->pc = 0x120BE8u;
    // 0x120be8: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x120be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x120bec: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x120becu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x120bf0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x120bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x120bf4: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x120bf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_120bf8:
    // 0x120bf8: 0xc05070a  jal         func_141C28
    ctx->pc = 0x120BF8u;
    SET_GPR_U32(ctx, 31, 0x120C00u);
    ctx->pc = 0x120BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120BF8u;
    // 0x120bfc: 0x8dc4002c  lw          $a0, 0x2C($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C28u, 0x120BF8u, 0x120C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120C00u;
label_120c00:
    // 0x120c00: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x120C00u;
    {
        const bool branch_taken_0x120c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C00u;
        // 0x120c04: 0x8e6f0004  lw          $t7, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c00) {
            ctx->pc = 0x120A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120a00;
        }
    }
    ctx->pc = 0x120C08u;
label_120c08:
    // 0x120c08: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x120C08u;
    {
        const bool branch_taken_0x120c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C08u;
        // 0x120c0c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c08) {
            ctx->pc = 0x120BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120be0;
        }
    }
    ctx->pc = 0x120C10u;
label_120c10:
    // 0x120c10: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x120c10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x120c14: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x120c14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x120c18: 0x55ed0007  bnel        $t7, $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x120C18u;
    {
        const bool branch_taken_0x120c18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x120c18) {
            ctx->pc = 0x120C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120C18u;
            // 0x120c1c: 0x8dcf0020  lw          $t7, 0x20($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120C38u;
            goto label_120c38;
        }
    }
    ctx->pc = 0x120C20u;
    // 0x120c20: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120C20u;
    SET_GPR_U32(ctx, 31, 0x120C28u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120C20u, 0x120C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120C28u;
label_120c28:
    // 0x120c28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120c2c: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x120c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_120c30:
    // 0x120c30: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x120C30u;
    {
        const bool branch_taken_0x120c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C30u;
        // 0x120c34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c30) {
            ctx->pc = 0x120A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120a2c;
        }
    }
    ctx->pc = 0x120C38u;
label_120c38:
    // 0x120c38: 0x11edff7e  beq         $t7, $t5, . + 4 + (-0x82 << 2)
    ctx->pc = 0x120C38u;
    {
        const bool branch_taken_0x120c38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x120c38) {
            ctx->pc = 0x120A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120a34;
        }
    }
    ctx->pc = 0x120C40u;
    // 0x120c40: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120C40u;
    SET_GPR_U32(ctx, 31, 0x120C48u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120C40u, 0x120C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120C48u;
label_120c48:
    // 0x120c48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120c4c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x120C4Cu;
    {
        const bool branch_taken_0x120c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C4Cu;
        // 0x120c50: 0x24050046  addiu       $a1, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c4c) {
            ctx->pc = 0x120C30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120c30;
        }
    }
    ctx->pc = 0x120C54u;
label_120c54:
    // 0x120c54: 0x52c00117  beql        $s6, $zero, . + 4 + (0x117 << 2)
    ctx->pc = 0x120C54u;
    {
        const bool branch_taken_0x120c54 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x120c54) {
            ctx->pc = 0x120C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120C54u;
            // 0x120c58: 0x8e6f0004  lw          $t7, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1210B4u;
            goto label_1210b4;
        }
    }
    ctx->pc = 0x120C5Cu;
    // 0x120c5c: 0x8e6c0004  lw          $t4, 0x4($s3)
    ctx->pc = 0x120c5cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x120c60: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x120c60u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x120c64: 0x1f36821  addu        $t5, $t7, $s3
    ctx->pc = 0x120c64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x120c68: 0x8dae0018  lw          $t6, 0x18($t5)
    ctx->pc = 0x120c68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x120c6c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x120c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120c70: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x120C70u;
    {
        const bool branch_taken_0x120c70 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x120C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C70u;
        // 0x120c74: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c70) {
            ctx->pc = 0x120C90u;
            goto label_120c90;
        }
    }
    ctx->pc = 0x120C78u;
    // 0x120c78: 0x926f0036  lbu         $t7, 0x36($s3)
    ctx->pc = 0x120c78u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 54)));
    // 0x120c7c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x120C7Cu;
    {
        const bool branch_taken_0x120c7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x120C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C7Cu;
        // 0x120c80: 0xb7880  sll         $t7, $t3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c7c) {
            ctx->pc = 0x120C94u;
            goto label_120c94;
        }
    }
    ctx->pc = 0x120C84u;
    // 0x120c84: 0x8eaf0020  lw          $t7, 0x20($s5)
    ctx->pc = 0x120c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x120c88: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x120c88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x120c8c: 0xadae0018  sw          $t6, 0x18($t5)
    ctx->pc = 0x120c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 14));
label_120c90:
    // 0x120c90: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x120c90u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
label_120c94:
    // 0x120c94: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x120c94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120c98: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x120c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x120c9c: 0x8ded0018  lw          $t5, 0x18($t7)
    ctx->pc = 0x120c9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x120ca0: 0x11ae000b  beq         $t5, $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x120CA0u;
    {
        const bool branch_taken_0x120ca0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x120CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120CA0u;
        // 0x120ca4: 0xc7080  sll         $t6, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120ca0) {
            ctx->pc = 0x120CD0u;
            goto label_120cd0;
        }
    }
    ctx->pc = 0x120CA8u;
    // 0x120ca8: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x120CA8u;
    SET_GPR_U32(ctx, 31, 0x120CB0u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x120CA8u, 0x120CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120CB0u;
label_120cb0:
    // 0x120cb0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x120CB0u;
    {
        const bool branch_taken_0x120cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120cb0) {
            ctx->pc = 0x120CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120CB0u;
            // 0x120cb4: 0x8e6c0004  lw          $t4, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120CCCu;
            goto label_120ccc;
        }
    }
    ctx->pc = 0x120CB8u;
    // 0x120cb8: 0xc0507ee  jal         func_141FB8
    ctx->pc = 0x120CB8u;
    SET_GPR_U32(ctx, 31, 0x120CC0u);
    ctx->pc = 0x141FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141FB8u, 0x120CB8u, 0x120CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120CC0u;
label_120cc0:
    // 0x120cc0: 0x5040fecd  beql        $v0, $zero, . + 4 + (-0x133 << 2)
    ctx->pc = 0x120CC0u;
    {
        const bool branch_taken_0x120cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120cc0) {
            ctx->pc = 0x120CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120CC0u;
            // 0x120cc4: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1207F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1207f8;
        }
    }
    ctx->pc = 0x120CC8u;
    // 0x120cc8: 0x8e6c0004  lw          $t4, 0x4($s3)
    ctx->pc = 0x120cc8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_120ccc:
    // 0x120ccc: 0xc7080  sll         $t6, $t4, 2
    ctx->pc = 0x120cccu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
label_120cd0:
    // 0x120cd0: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x120cd0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120cd4: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x120cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x120cd8: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x120cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x120cdc: 0x51ed00e2  beql        $t7, $t5, . + 4 + (0xE2 << 2)
    ctx->pc = 0x120CDCu;
    {
        const bool branch_taken_0x120cdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x120cdc) {
            ctx->pc = 0x120CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120CDCu;
            // 0x120ce0: 0xc7080  sll         $t6, $t4, 2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121068u;
            goto label_121068;
        }
    }
    ctx->pc = 0x120CE4u;
    // 0x120ce4: 0x8dd10028  lw          $s1, 0x28($t6)
    ctx->pc = 0x120ce4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x120ce8: 0x162d00df  bne         $s1, $t5, . + 4 + (0xDF << 2)
    ctx->pc = 0x120CE8u;
    {
        const bool branch_taken_0x120ce8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 13));
        ctx->pc = 0x120CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120CE8u;
        // 0x120cec: 0xc7080  sll         $t6, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120ce8) {
            ctx->pc = 0x121068u;
            goto label_121068;
        }
    }
    ctx->pc = 0x120CF0u;
    // 0x120cf0: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x120CF0u;
    SET_GPR_U32(ctx, 31, 0x120CF8u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x120CF0u, 0x120CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120CF8u;
label_120cf8:
    // 0x120cf8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x120CF8u;
    {
        const bool branch_taken_0x120cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x120CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120CF8u;
        // 0x120cfc: 0x8e6c0004  lw          $t4, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120cf8) {
            ctx->pc = 0x120D44u;
            goto label_120d44;
        }
    }
    ctx->pc = 0x120D00u;
    // 0x120d00: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x120d00u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x120d04: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x120d04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x120d08: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x120d08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x120d0c: 0x55d1000e  bnel        $t6, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x120D0Cu;
    {
        const bool branch_taken_0x120d0c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 17));
        if (branch_taken_0x120d0c) {
            ctx->pc = 0x120D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120D0Cu;
            // 0x120d10: 0xc7880  sll         $t7, $t4, 2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120D48u;
            goto label_120d48;
        }
    }
    ctx->pc = 0x120D14u;
    // 0x120d14: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120D14u;
    SET_GPR_U32(ctx, 31, 0x120D1Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120D14u, 0x120D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D1Cu;
label_120d1c:
    // 0x120d1c: 0xc0412c0  jal         func_104B00
    ctx->pc = 0x120D1Cu;
    SET_GPR_U32(ctx, 31, 0x120D24u);
    ctx->pc = 0x120D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120D1Cu;
    // 0x120d20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B00u, 0x120D1Cu, 0x120D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D24u;
label_120d24:
    // 0x120d24: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120D24u;
    SET_GPR_U32(ctx, 31, 0x120D2Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120D24u, 0x120D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D2Cu;
label_120d2c:
    // 0x120d2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120d30: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x120d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x120d34: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x120D34u;
    SET_GPR_U32(ctx, 31, 0x120D3Cu);
    ctx->pc = 0x120D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120D34u;
    // 0x120d38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x120D34u, 0x120D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D3Cu;
label_120d3c:
    // 0x120d3c: 0x1000fee3  b           . + 4 + (-0x11D << 2)
    ctx->pc = 0x120D3Cu;
    {
        const bool branch_taken_0x120d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120D3Cu;
        // 0x120d40: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120d3c) {
            ctx->pc = 0x1208CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1208cc;
        }
    }
    ctx->pc = 0x120D44u;
label_120d44:
    // 0x120d44: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x120d44u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
label_120d48:
    // 0x120d48: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x120d48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x120d4c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120D4Cu;
    SET_GPR_U32(ctx, 31, 0x120D54u);
    ctx->pc = 0x120D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120D4Cu;
    // 0x120d50: 0xadf00028  sw          $s0, 0x28($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 40), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120D4Cu, 0x120D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D54u;
label_120d54:
    // 0x120d54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120d58: 0xc040f80  jal         func_103E00
    ctx->pc = 0x120D58u;
    SET_GPR_U32(ctx, 31, 0x120D60u);
    ctx->pc = 0x120D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120D58u;
    // 0x120d5c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E00u, 0x120D58u, 0x120D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D60u;
label_120d60:
    // 0x120d60: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x120d60u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x120d64: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x120d64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x120d68: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x120d68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x120d6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x120d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120d70: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x120d70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x120d74: 0xae6e0014  sw          $t6, 0x14($s3)
    ctx->pc = 0x120d74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 14));
    // 0x120d78: 0x1b56821  addu        $t5, $t5, $s5
    ctx->pc = 0x120d78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 21)));
    // 0x120d7c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x120d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120d80: 0xa1af00d8  sb          $t7, 0xD8($t5)
    ctx->pc = 0x120d80u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 216), (uint8_t)GPR_U32(ctx, 15));
    // 0x120d84: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x120d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x120d88: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x120d88u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x120d8c: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x120d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x120d90: 0xc044858  jal         func_112160
    ctx->pc = 0x120D90u;
    SET_GPR_U32(ctx, 31, 0x120D98u);
    ctx->pc = 0x120D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120D90u;
    // 0x120d94: 0x8de60028  lw          $a2, 0x28($t7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112160u, 0x120D90u, 0x120D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D98u;
label_120d98:
    // 0x120d98: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x120d98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x120d9c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x120d9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120da0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x120da0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x120da4: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x120da4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x120da8: 0x8ded0020  lw          $t5, 0x20($t7)
    ctx->pc = 0x120da8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x120dac: 0x15ae0058  bne         $t5, $t6, . + 4 + (0x58 << 2)
    ctx->pc = 0x120DACu;
    {
        const bool branch_taken_0x120dac = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        if (branch_taken_0x120dac) {
            ctx->pc = 0x120F10u;
            goto label_120f10;
        }
    }
    ctx->pc = 0x120DB4u;
    // 0x120db4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120DB4u;
    SET_GPR_U32(ctx, 31, 0x120DBCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120DB4u, 0x120DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DBCu;
label_120dbc:
    // 0x120dbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120dc0: 0x24050082  addiu       $a1, $zero, 0x82
    ctx->pc = 0x120dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
label_120dc4:
    // 0x120dc4: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x120DC4u;
    SET_GPR_U32(ctx, 31, 0x120DCCu);
    ctx->pc = 0x120DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120DC4u;
    // 0x120dc8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x120DC4u, 0x120DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DCCu;
label_120dcc:
    // 0x120dcc: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x120dccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_120dd0:
    // 0x120dd0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x120dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x120dd4: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x120dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x120dd8: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x120dd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x120ddc: 0x15d00027  bne         $t6, $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x120DDCu;
    {
        const bool branch_taken_0x120ddc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 16));
        if (branch_taken_0x120ddc) {
            ctx->pc = 0x120E7Cu;
            goto label_120e7c;
        }
    }
    ctx->pc = 0x120DE4u;
    // 0x120de4: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x120DE4u;
    SET_GPR_U32(ctx, 31, 0x120DECu);
    ctx->pc = 0x120DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120DE4u;
    // 0x120de8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x120DE4u, 0x120DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DECu;
label_120dec:
    // 0x120dec: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x120DECu;
    {
        const bool branch_taken_0x120dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120dec) {
            ctx->pc = 0x120DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120DECu;
            // 0x120df0: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120E94u;
            goto label_120e94;
        }
    }
    ctx->pc = 0x120DF4u;
    // 0x120df4: 0x8e760004  lw          $s6, 0x4($s3)
    ctx->pc = 0x120df4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_120df8:
    // 0x120df8: 0x167900  sll         $t7, $s6, 4
    ctx->pc = 0x120df8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x120dfc: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x120dfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120e00: 0x1f38021  addu        $s0, $t7, $s3
    ctx->pc = 0x120e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x120e04: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x120e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x120e08: 0x50910004  beql        $a0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x120E08u;
    {
        const bool branch_taken_0x120e08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x120e08) {
            ctx->pc = 0x120E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120E08u;
            // 0x120e0c: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120E1Cu;
            goto label_120e1c;
        }
    }
    ctx->pc = 0x120E10u;
    // 0x120e10: 0xc04340e  jal         func_10D038
    ctx->pc = 0x120E10u;
    SET_GPR_U32(ctx, 31, 0x120E18u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x120E10u, 0x120E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E18u;
label_120e18:
    // 0x120e18: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x120e18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_120e1c:
    // 0x120e1c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x120e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120e20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x120e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120e24: 0xc08040e  jal         func_201038
    ctx->pc = 0x120E24u;
    SET_GPR_U32(ctx, 31, 0x120E2Cu);
    ctx->pc = 0x120E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120E24u;
    // 0x120e28: 0x24a57a38  addiu       $a1, $a1, 0x7A38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x120E24u, 0x120E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E2Cu;
label_120e2c:
    // 0x120e2c: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x120E2Cu;
    SET_GPR_U32(ctx, 31, 0x120E34u);
    ctx->pc = 0x120E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120E2Cu;
    // 0x120e30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x120E2Cu, 0x120E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E34u;
label_120e34:
    // 0x120e34: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x120e34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x120e38: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x120e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x120e3c: 0x50910004  beql        $a0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x120E3Cu;
    {
        const bool branch_taken_0x120e3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x120e3c) {
            ctx->pc = 0x120E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120E3Cu;
            // 0x120e40: 0x8e6e0004  lw          $t6, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120E50u;
            goto label_120e50;
        }
    }
    ctx->pc = 0x120E44u;
    // 0x120e44: 0xc04340e  jal         func_10D038
    ctx->pc = 0x120E44u;
    SET_GPR_U32(ctx, 31, 0x120E4Cu);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x120E44u, 0x120E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E4Cu;
label_120e4c:
    // 0x120e4c: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x120e4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_120e50:
    // 0x120e50: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x120e50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x120e54: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x120e54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x120e58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x120e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120e5c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x120e5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x120e60: 0x24a57ae0  addiu       $a1, $a1, 0x7AE0
    ctx->pc = 0x120e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31456));
    // 0x120e64: 0x1d57021  addu        $t6, $t6, $s5
    ctx->pc = 0x120e64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
    // 0x120e68: 0xc08040e  jal         func_201038
    ctx->pc = 0x120E68u;
    SET_GPR_U32(ctx, 31, 0x120E70u);
    ctx->pc = 0x120E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120E68u;
    // 0x120e6c: 0x8dc600d4  lw          $a2, 0xD4($t6) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x120E68u, 0x120E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E70u;
label_120e70:
    // 0x120e70: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x120E70u;
    SET_GPR_U32(ctx, 31, 0x120E78u);
    ctx->pc = 0x120E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120E70u;
    // 0x120e74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x120E70u, 0x120E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E78u;
label_120e78:
    // 0x120e78: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x120e78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
label_120e7c:
    // 0x120e7c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120E7Cu;
    SET_GPR_U32(ctx, 31, 0x120E84u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120E7Cu, 0x120E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E84u;
label_120e84:
    // 0x120e84: 0xc0412c0  jal         func_104B00
    ctx->pc = 0x120E84u;
    SET_GPR_U32(ctx, 31, 0x120E8Cu);
    ctx->pc = 0x120E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120E84u;
    // 0x120e88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B00u, 0x120E84u, 0x120E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120E8Cu;
label_120e8c:
    // 0x120e8c: 0x1000fe8f  b           . + 4 + (-0x171 << 2)
    ctx->pc = 0x120E8Cu;
    {
        const bool branch_taken_0x120e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120E8Cu;
        // 0x120e90: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120e8c) {
            ctx->pc = 0x1208CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1208cc;
        }
    }
    ctx->pc = 0x120E94u;
label_120e94:
    // 0x120e94: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x120e94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x120e98: 0x26720084  addiu       $s2, $s3, 0x84
    ctx->pc = 0x120e98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 132));
    // 0x120e9c: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x120E9Cu;
    SET_GPR_U32(ctx, 31, 0x120EA4u);
    ctx->pc = 0x120EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120E9Cu;
    // 0x120ea0: 0x26107830  addiu       $s0, $s0, 0x7830 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x120E9Cu, 0x120EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EA4u;
label_120ea4:
    // 0x120ea4: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x120ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x120ea8: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x120EA8u;
    SET_GPR_U32(ctx, 31, 0x120EB0u);
    ctx->pc = 0x120EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120EA8u;
    // 0x120eac: 0x24840012  addiu       $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x120EA8u, 0x120EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EB0u;
label_120eb0:
    // 0x120eb0: 0x8c51014c  lw          $s1, 0x14C($v0)
    ctx->pc = 0x120eb0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 332)));
    // 0x120eb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x120eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120eb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x120eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120ebc: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x120EBCu;
    SET_GPR_U32(ctx, 31, 0x120EC4u);
    ctx->pc = 0x120EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120EBCu;
    // 0x120ec0: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x120EBCu, 0x120EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EC4u;
label_120ec4:
    // 0x120ec4: 0x8e6f0078  lw          $t7, 0x78($s3)
    ctx->pc = 0x120ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
    // 0x120ec8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x120ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x120ecc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x120eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x120ed0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x120ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x120ed4: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x120ED4u;
    SET_GPR_U32(ctx, 31, 0x120EDCu);
    ctx->pc = 0x120ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120ED4u;
    // 0x120ed8: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x120ED4u, 0x120EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EDCu;
label_120edc:
    // 0x120edc: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x120edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x120ee0: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x120EE0u;
    SET_GPR_U32(ctx, 31, 0x120EE8u);
    ctx->pc = 0x120EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120EE0u;
    // 0x120ee4: 0x24840012  addiu       $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x120EE0u, 0x120EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EE8u;
label_120ee8:
    // 0x120ee8: 0x8c51014c  lw          $s1, 0x14C($v0)
    ctx->pc = 0x120ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 332)));
    // 0x120eec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x120eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120ef0: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x120EF0u;
    SET_GPR_U32(ctx, 31, 0x120EF8u);
    ctx->pc = 0x120EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120EF0u;
    // 0x120ef4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x120EF0u, 0x120EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120EF8u;
label_120ef8:
    // 0x120ef8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x120ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x120efc: 0x8e6f007c  lw          $t7, 0x7C($s3)
    ctx->pc = 0x120efcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 124)));
    // 0x120f00: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x120f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x120f04: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x120F04u;
    {
        const bool branch_taken_0x120f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F04u;
        // 0x120f08: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120f04) {
            ctx->pc = 0x120DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120df8;
        }
    }
    ctx->pc = 0x120F0Cu;
    // 0x120f0c: 0x0  nop
    ctx->pc = 0x120f0cu;
    // NOP
label_120f10:
    // 0x120f10: 0xc044828  jal         func_1120A0
    ctx->pc = 0x120F10u;
    SET_GPR_U32(ctx, 31, 0x120F18u);
    ctx->pc = 0x120F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120F10u;
    // 0x120f14: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x120F10u, 0x120F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120F18u;
label_120f18:
    // 0x120f18: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x120F18u;
    {
        const bool branch_taken_0x120f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120f18) {
            ctx->pc = 0x120F40u;
            goto label_120f40;
        }
    }
    ctx->pc = 0x120F20u;
    // 0x120f20: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x120f20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x120f24: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x120F24u;
    {
        const bool branch_taken_0x120f24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x120f24) {
            ctx->pc = 0x120F40u;
            goto label_120f40;
        }
    }
    ctx->pc = 0x120F2Cu;
    // 0x120f2c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120F2Cu;
    SET_GPR_U32(ctx, 31, 0x120F34u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120F2Cu, 0x120F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120F34u;
label_120f34:
    // 0x120f34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120f38: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x120F38u;
    {
        const bool branch_taken_0x120f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F38u;
        // 0x120f3c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120f38) {
            ctx->pc = 0x120DC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120dc4;
        }
    }
    ctx->pc = 0x120F40u;
label_120f40:
    // 0x120f40: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x120F40u;
    SET_GPR_U32(ctx, 31, 0x120F48u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x120F40u, 0x120F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120F48u;
label_120f48:
    // 0x120f48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120f4c: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x120f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x120f50: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x120F50u;
    SET_GPR_U32(ctx, 31, 0x120F58u);
    ctx->pc = 0x120F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120F50u;
    // 0x120f54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x120F50u, 0x120F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120F58u;
label_120f58:
    // 0x120f58: 0x8e6e0024  lw          $t6, 0x24($s3)
    ctx->pc = 0x120f58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x120f5c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x120f5cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120f60: 0x8eab0004  lw          $t3, 0x4($s5)
    ctx->pc = 0x120f60u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x120f64: 0xe7827  nor         $t7, $zero, $t6
    ctx->pc = 0x120f64u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x120f68: 0x8d6d0004  lw          $t5, 0x4($t3)
    ctx->pc = 0x120f68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x120f6c: 0x11a0003c  beqz        $t5, . + 4 + (0x3C << 2)
    ctx->pc = 0x120F6Cu;
    {
        const bool branch_taken_0x120f6c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x120F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F6Cu;
        // 0x120f70: 0x1cf600b  movn        $t4, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120f6c) {
            ctx->pc = 0x121060u;
            goto label_121060;
        }
    }
    ctx->pc = 0x120F74u;
    // 0x120f74: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x120f74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x120f78: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x120f78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x120f7c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x120F7Cu;
    {
        const bool branch_taken_0x120f7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x120F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F7Cu;
        // 0x120f80: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120f7c) {
            ctx->pc = 0x120F90u;
            goto label_120f90;
        }
    }
    ctx->pc = 0x120F84u;
    // 0x120f84: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x120f84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x120f88: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x120f88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x120f8c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x120f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_120f90:
    // 0x120f90: 0x11c00031  beqz        $t6, . + 4 + (0x31 << 2)
    ctx->pc = 0x120F90u;
    {
        const bool branch_taken_0x120f90 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x120F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F90u;
        // 0x120f94: 0x240f0048  addiu       $t7, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120f90) {
            ctx->pc = 0x121058u;
            goto label_121058;
        }
    }
    ctx->pc = 0x120F98u;
    // 0x120f98: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x120f98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x120f9c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x120f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x120fa0: 0x25ea0004  addiu       $t2, $t7, 0x4
    ctx->pc = 0x120fa0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_120fa4:
    // 0x120fa4: 0x8e6e0020  lw          $t6, 0x20($s3)
    ctx->pc = 0x120fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x120fa8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x120fa8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120fac: 0x8d6d0004  lw          $t5, 0x4($t3)
    ctx->pc = 0x120facu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x120fb0: 0xe7827  nor         $t7, $zero, $t6
    ctx->pc = 0x120fb0u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x120fb4: 0x11a00026  beqz        $t5, . + 4 + (0x26 << 2)
    ctx->pc = 0x120FB4u;
    {
        const bool branch_taken_0x120fb4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x120FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120FB4u;
        // 0x120fb8: 0x1cf600b  movn        $t4, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120fb4) {
            ctx->pc = 0x121050u;
            goto label_121050;
        }
    }
    ctx->pc = 0x120FBCu;
    // 0x120fbc: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x120fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x120fc0: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x120fc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x120fc4: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x120FC4u;
    {
        const bool branch_taken_0x120fc4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x120FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120FC4u;
        // 0x120fc8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120fc4) {
            ctx->pc = 0x120FD8u;
            goto label_120fd8;
        }
    }
    ctx->pc = 0x120FCCu;
    // 0x120fcc: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x120fccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x120fd0: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x120fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x120fd4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x120fd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_120fd8:
    // 0x120fd8: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x120FD8u;
    {
        const bool branch_taken_0x120fd8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x120FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120FD8u;
        // 0x120fdc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120fd8) {
            ctx->pc = 0x120FF0u;
            goto label_120ff0;
        }
    }
    ctx->pc = 0x120FE0u;
    // 0x120fe0: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x120fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x120fe4: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x120fe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x120fe8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x120fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x120fec: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x120fecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_120ff0:
    // 0x120ff0: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x120ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x120ff4: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x120ff4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x120ff8: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x120ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x120ffc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x120ffcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121000: 0x8de6002c  lw          $a2, 0x2C($t7)
    ctx->pc = 0x121000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
    // 0x121004: 0x47027  nor         $t6, $zero, $a0
    ctx->pc = 0x121004u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x121008: 0x8d47002c  lw          $a3, 0x2C($t2)
    ctx->pc = 0x121008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 44)));
    // 0x12100c: 0xe200a  movz        $a0, $zero, $t6
    ctx->pc = 0x12100cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x121010: 0x57827  nor         $t7, $zero, $a1
    ctx->pc = 0x121010u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x121014: 0xc05068c  jal         func_141A30
    ctx->pc = 0x121014u;
    SET_GPR_U32(ctx, 31, 0x12101Cu);
    ctx->pc = 0x121018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121014u;
    // 0x121018: 0xf280a  movz        $a1, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x121014u, 0x12101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12101Cu;
label_12101c:
    // 0x12101c: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x12101Cu;
    SET_GPR_U32(ctx, 31, 0x121024u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x12101Cu, 0x121024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121024u;
label_121024:
    // 0x121024: 0x1040ff69  beqz        $v0, . + 4 + (-0x97 << 2)
    ctx->pc = 0x121024u;
    {
        const bool branch_taken_0x121024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x121028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121024u;
        // 0x121028: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121024) {
            ctx->pc = 0x120DCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120dcc;
        }
    }
    ctx->pc = 0x12102Cu;
    // 0x12102c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12102cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121030: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x121030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121034: 0x24847ac0  addiu       $a0, $a0, 0x7AC0
    ctx->pc = 0x121034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31424));
    // 0x121038: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x121038u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12103c: 0xc050744  jal         func_141D10
    ctx->pc = 0x12103Cu;
    SET_GPR_U32(ctx, 31, 0x121044u);
    ctx->pc = 0x121040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12103Cu;
    // 0x121040: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x12103Cu, 0x121044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121044u;
label_121044:
    // 0x121044: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x121044u;
    {
        const bool branch_taken_0x121044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121044u;
        // 0x121048: 0x8e6f0004  lw          $t7, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121044) {
            ctx->pc = 0x120DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120dd0;
        }
    }
    ctx->pc = 0x12104Cu;
    // 0x12104c: 0x0  nop
    ctx->pc = 0x12104cu;
    // NOP
label_121050:
    // 0x121050: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x121050u;
    {
        const bool branch_taken_0x121050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121050u;
        // 0x121054: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121050) {
            ctx->pc = 0x120FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120fd8;
        }
    }
    ctx->pc = 0x121058u;
label_121058:
    // 0x121058: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x121058u;
    {
        const bool branch_taken_0x121058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121058u;
        // 0x12105c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121058) {
            ctx->pc = 0x120FA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120fa4;
        }
    }
    ctx->pc = 0x121060u;
label_121060:
    // 0x121060: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x121060u;
    {
        const bool branch_taken_0x121060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121060u;
        // 0x121064: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121060) {
            ctx->pc = 0x120F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120f90;
        }
    }
    ctx->pc = 0x121068u;
label_121068:
    // 0x121068: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x121068u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x12106c: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x12106cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x121070: 0x55ed0009  bnel        $t7, $t5, . + 4 + (0x9 << 2)
    ctx->pc = 0x121070u;
    {
        const bool branch_taken_0x121070 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x121070) {
            ctx->pc = 0x121074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121070u;
            // 0x121074: 0x8dcf0028  lw          $t7, 0x28($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121098u;
            goto label_121098;
        }
    }
    ctx->pc = 0x121078u;
    // 0x121078: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121078u;
    SET_GPR_U32(ctx, 31, 0x121080u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121078u, 0x121080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121080u;
label_121080:
    // 0x121080: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121084: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x121084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_121088:
    // 0x121088: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x121088u;
    SET_GPR_U32(ctx, 31, 0x121090u);
    ctx->pc = 0x12108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121088u;
    // 0x12108c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x121088u, 0x121090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121090u;
label_121090:
    // 0x121090: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x121090u;
    {
        const bool branch_taken_0x121090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121090) {
            ctx->pc = 0x120E7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120e7c;
        }
    }
    ctx->pc = 0x121098u;
label_121098:
    // 0x121098: 0x11edff78  beq         $t7, $t5, . + 4 + (-0x88 << 2)
    ctx->pc = 0x121098u;
    {
        const bool branch_taken_0x121098 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x121098) {
            ctx->pc = 0x120E7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120e7c;
        }
    }
    ctx->pc = 0x1210A0u;
    // 0x1210a0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1210A0u;
    SET_GPR_U32(ctx, 31, 0x1210A8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1210A0u, 0x1210A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1210A8u;
label_1210a8:
    // 0x1210a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1210a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1210ac: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1210ACu;
    {
        const bool branch_taken_0x1210ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1210B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1210ACu;
        // 0x1210b0: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1210ac) {
            ctx->pc = 0x121088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121088;
        }
    }
    ctx->pc = 0x1210B4u;
label_1210b4:
    // 0x1210b4: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x1210b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1210b8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1210b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1210bc: 0x1f36821  addu        $t5, $t7, $s3
    ctx->pc = 0x1210bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1210c0: 0x8dae0018  lw          $t6, 0x18($t5)
    ctx->pc = 0x1210c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1210c4: 0x55cc0009  bnel        $t6, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1210C4u;
    {
        const bool branch_taken_0x1210c4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        if (branch_taken_0x1210c4) {
            ctx->pc = 0x1210C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1210C4u;
            // 0x1210c8: 0x8daf0020  lw          $t7, 0x20($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1210ECu;
            goto label_1210ec;
        }
    }
    ctx->pc = 0x1210CCu;
    // 0x1210cc: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1210CCu;
    SET_GPR_U32(ctx, 31, 0x1210D4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1210CCu, 0x1210D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1210D4u;
label_1210d4:
    // 0x1210d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1210d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1210d8: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x1210d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_1210dc:
    // 0x1210dc: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x1210DCu;
    SET_GPR_U32(ctx, 31, 0x1210E4u);
    ctx->pc = 0x1210E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1210DCu;
    // 0x1210e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x1210DCu, 0x1210E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1210E4u;
label_1210e4:
    // 0x1210e4: 0x1000fdf9  b           . + 4 + (-0x207 << 2)
    ctx->pc = 0x1210E4u;
    {
        const bool branch_taken_0x1210e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1210E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1210E4u;
        // 0x1210e8: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1210e4) {
            ctx->pc = 0x1208CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1208cc;
        }
    }
    ctx->pc = 0x1210ECu;
label_1210ec:
    // 0x1210ec: 0x55ec0006  bnel        $t7, $t4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1210ECu;
    {
        const bool branch_taken_0x1210ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x1210ec) {
            ctx->pc = 0x1210F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1210ECu;
            // 0x1210f0: 0x8daf0028  lw          $t7, 0x28($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121108u;
            goto label_121108;
        }
    }
    ctx->pc = 0x1210F4u;
    // 0x1210f4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1210F4u;
    SET_GPR_U32(ctx, 31, 0x1210FCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1210F4u, 0x1210FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1210FCu;
label_1210fc:
    // 0x1210fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1210fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121100: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x121100u;
    {
        const bool branch_taken_0x121100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121100u;
        // 0x121104: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121100) {
            ctx->pc = 0x1210DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1210dc;
        }
    }
    ctx->pc = 0x121108u;
label_121108:
    // 0x121108: 0x15ecfdbb  bne         $t7, $t4, . + 4 + (-0x245 << 2)
    ctx->pc = 0x121108u;
    {
        const bool branch_taken_0x121108 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x12110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121108u;
        // 0x12110c: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121108) {
            ctx->pc = 0x1207F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1207f8;
        }
    }
    ctx->pc = 0x121110u;
    // 0x121110: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121110u;
    SET_GPR_U32(ctx, 31, 0x121118u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121110u, 0x121118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121118u;
label_121118:
    // 0x121118: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12111c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x12111Cu;
    {
        const bool branch_taken_0x12111c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12111Cu;
        // 0x121120: 0x24050046  addiu       $a1, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12111c) {
            ctx->pc = 0x1210DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1210dc;
        }
    }
    ctx->pc = 0x121124u;
label_121124:
    // 0x121124: 0x1000fd46  b           . + 4 + (-0x2BA << 2)
    ctx->pc = 0x121124u;
    {
        const bool branch_taken_0x121124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121124u;
        // 0x121128: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121124) {
            ctx->pc = 0x120640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120640;
        }
    }
    ctx->pc = 0x12112Cu;
    // 0x12112c: 0x0  nop
    ctx->pc = 0x12112cu;
    // NOP
label_121130:
    // 0x121130: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x121130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x121134: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x121134u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x121138: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x121138u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x12113c: 0x55e0fd0b  bnel        $t7, $zero, . + 4 + (-0x2F5 << 2)
    ctx->pc = 0x12113Cu;
    {
        const bool branch_taken_0x12113c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x12113c) {
            ctx->pc = 0x121140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12113Cu;
            // 0x121140: 0x8eaf0004  lw          $t7, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12056Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12056c;
        }
    }
    ctx->pc = 0x121144u;
    // 0x121144: 0x1000fd3f  b           . + 4 + (-0x2C1 << 2)
    ctx->pc = 0x121144u;
    {
        const bool branch_taken_0x121144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x121144) {
            ctx->pc = 0x120644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120644;
        }
    }
    ctx->pc = 0x12114Cu;
    // 0x12114c: 0x0  nop
    ctx->pc = 0x12114cu;
    // NOP
label_121150:
    // 0x121150: 0x1000fd29  b           . + 4 + (-0x2D7 << 2)
    ctx->pc = 0x121150u;
    {
        const bool branch_taken_0x121150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121150u;
        // 0x121154: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121150) {
            ctx->pc = 0x1205F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1205f8;
        }
    }
    ctx->pc = 0x121158u;
label_121158:
    // 0x121158: 0x1000fd13  b           . + 4 + (-0x2ED << 2)
    ctx->pc = 0x121158u;
    {
        const bool branch_taken_0x121158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121158u;
        // 0x12115c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121158) {
            ctx->pc = 0x1205A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1205a8;
        }
    }
    ctx->pc = 0x121160u;
label_121160:
    // 0x121160: 0x1000fcf8  b           . + 4 + (-0x308 << 2)
    ctx->pc = 0x121160u;
    {
        const bool branch_taken_0x121160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121160u;
        // 0x121164: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121160) {
            ctx->pc = 0x120544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120544;
        }
    }
    ctx->pc = 0x121168u;
label_121168:
    // 0x121168: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x121168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12116c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x12116cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x121170: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x121170u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x121174: 0x55e0fcbe  bnel        $t7, $zero, . + 4 + (-0x342 << 2)
    ctx->pc = 0x121174u;
    {
        const bool branch_taken_0x121174 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x121174) {
            ctx->pc = 0x121178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121174u;
            // 0x121178: 0x8eaf0004  lw          $t7, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120470;
        }
    }
    ctx->pc = 0x12117Cu;
    // 0x12117c: 0x1000fcf2  b           . + 4 + (-0x30E << 2)
    ctx->pc = 0x12117Cu;
    {
        const bool branch_taken_0x12117c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12117c) {
            ctx->pc = 0x120548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120548;
        }
    }
    ctx->pc = 0x121184u;
    // 0x121184: 0x0  nop
    ctx->pc = 0x121184u;
    // NOP
label_121188:
    // 0x121188: 0x1000fcdc  b           . + 4 + (-0x324 << 2)
    ctx->pc = 0x121188u;
    {
        const bool branch_taken_0x121188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121188u;
        // 0x12118c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121188) {
            ctx->pc = 0x1204FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1204fc;
        }
    }
    ctx->pc = 0x121190u;
label_121190:
    // 0x121190: 0x1000fcc6  b           . + 4 + (-0x33A << 2)
    ctx->pc = 0x121190u;
    {
        const bool branch_taken_0x121190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121190u;
        // 0x121194: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121190) {
            ctx->pc = 0x1204ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1204ac;
        }
    }
    ctx->pc = 0x121198u;
label_121198:
    // 0x121198: 0x1000fcad  b           . + 4 + (-0x353 << 2)
    ctx->pc = 0x121198u;
    {
        const bool branch_taken_0x121198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121198u;
        // 0x12119c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121198) {
            ctx->pc = 0x120450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120450;
        }
    }
    ctx->pc = 0x1211A0u;
label_1211a0:
    // 0x1211a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1211a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1211a4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1211a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1211a8: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x1211a8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1211ac: 0x55e0fc73  bnel        $t7, $zero, . + 4 + (-0x38D << 2)
    ctx->pc = 0x1211ACu;
    {
        const bool branch_taken_0x1211ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1211ac) {
            ctx->pc = 0x1211B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1211ACu;
            // 0x1211b0: 0x8eaf0004  lw          $t7, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12037Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12037c;
        }
    }
    ctx->pc = 0x1211B4u;
    // 0x1211b4: 0x1000fca7  b           . + 4 + (-0x359 << 2)
    ctx->pc = 0x1211B4u;
    {
        const bool branch_taken_0x1211b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1211b4) {
            ctx->pc = 0x120454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120454;
        }
    }
    ctx->pc = 0x1211BCu;
    // 0x1211bc: 0x0  nop
    ctx->pc = 0x1211bcu;
    // NOP
label_1211c0:
    // 0x1211c0: 0x1000fc91  b           . + 4 + (-0x36F << 2)
    ctx->pc = 0x1211C0u;
    {
        const bool branch_taken_0x1211c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1211C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1211C0u;
        // 0x1211c4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1211c0) {
            ctx->pc = 0x120408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120408;
        }
    }
    ctx->pc = 0x1211C8u;
label_1211c8:
    // 0x1211c8: 0x1000fc7b  b           . + 4 + (-0x385 << 2)
    ctx->pc = 0x1211C8u;
    {
        const bool branch_taken_0x1211c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1211CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1211C8u;
        // 0x1211cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1211c8) {
            ctx->pc = 0x1203B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1203b8;
        }
    }
    ctx->pc = 0x1211D0u;
}
