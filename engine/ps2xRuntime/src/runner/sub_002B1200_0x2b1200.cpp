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

// Function: sub_002B1200
// Address: 0x2b1200 - 0x2b1390
void sub_002B1200_0x2b1200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1200_0x2b1200");
#endif

    switch (ctx->pc) {
        case 0x2b122cu: goto label_2b122c;
        case 0x2b1250u: goto label_2b1250;
        case 0x2b1258u: goto label_2b1258;
        case 0x2b126cu: goto label_2b126c;
        case 0x2b1280u: goto label_2b1280;
        case 0x2b1298u: goto label_2b1298;
        case 0x2b12b0u: goto label_2b12b0;
        case 0x2b12c0u: goto label_2b12c0;
        case 0x2b1340u: goto label_2b1340;
        case 0x2b1350u: goto label_2b1350;
        case 0x2b1364u: goto label_2b1364;
        case 0x2b136cu: goto label_2b136c;
        default: break;
    }

    ctx->pc = 0x2b1200u;

    // 0x2b1200: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x2b1200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x2b1204: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b1204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b1208: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b1208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b120c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b120cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b1210: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b1210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b1214: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b1214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b1218: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b1218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b121c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x2b121cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b1220: 0x1060004b  beqz        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x2B1220u;
    {
        const bool branch_taken_0x2b1220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1220u;
        // 0x2b1224: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1220) {
            ctx->pc = 0x2B1350u;
            goto label_2b1350;
        }
    }
    ctx->pc = 0x2B1228u;
    // 0x2b1228: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x2b1228u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2b122c:
    // 0x2b122c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b122cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b1230: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x2b1230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x2b1234: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x2b1234u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2b1238: 0x1810  mfhi        $v1
    ctx->pc = 0x2b1238u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2b123c: 0x1460004b  bnez        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x2B123Cu;
    {
        const bool branch_taken_0x2b123c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b123c) {
            ctx->pc = 0x2B136Cu;
            goto label_2b136c;
        }
    }
    ctx->pc = 0x2B1244u;
    // 0x2b1244: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b1244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b1248: 0xc2f7508  jal         func_BDD420
    ctx->pc = 0x2B1248u;
    SET_GPR_U32(ctx, 31, 0x2B1250u);
    ctx->pc = 0x2B124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1248u;
    // 0x2b124c: 0x8c442ac0  lw          $a0, 0x2AC0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10944)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD420u, 0x2B1248u, 0x2B1250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1250u;
label_2b1250:
    // 0x2b1250: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B1250u;
    SET_GPR_U32(ctx, 31, 0x2B1258u);
    ctx->pc = 0x2B1254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1250u;
    // 0x2b1254: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B1250u, 0x2B1258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1258u;
label_2b1258:
    // 0x2b1258: 0x3c11005c  lui         $s1, 0x5C
    ctx->pc = 0x2b1258u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)92 << 16));
    // 0x2b125c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b125cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1260: 0x263128e0  addiu       $s1, $s1, 0x28E0
    ctx->pc = 0x2b1260u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10464));
    // 0x2b1264: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2b1264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1268: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x2b1268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b126c:
    // 0x2b126c: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x2b126cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2b1270: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2b1270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2b1274: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2b1274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1278: 0xc0ac5f8  jal         func_2B17E0
    ctx->pc = 0x2B1278u;
    SET_GPR_U32(ctx, 31, 0x2B1280u);
    ctx->pc = 0x2B127Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1278u;
    // 0x2b127c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B17E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B17E0u, 0x2B1278u, 0x2B1280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1280u;
label_2b1280:
    // 0x2b1280: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x2b1280u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2b1284: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x2b1284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2b1288: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2b1288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b128c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b128cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1290: 0xc0ac530  jal         func_2B14C0
    ctx->pc = 0x2B1290u;
    SET_GPR_U32(ctx, 31, 0x2B1298u);
    ctx->pc = 0x2B1294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1290u;
    // 0x2b1294: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B14C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B14C0u, 0x2B1290u, 0x2B1298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1298u;
label_2b1298:
    // 0x2b1298: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x2b1298u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b129c: 0x27ac0060  addiu       $t4, $sp, 0x60
    ctx->pc = 0x2b129cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2b12a0: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x2b12a0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b12a4: 0x27aa0120  addiu       $t2, $sp, 0x120
    ctx->pc = 0x2b12a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2b12a8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x2b12a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b12ac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b12acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2b12b0:
    // 0x2b12b0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2b12b0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b12b4: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x2b12b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b12b8: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x2b12b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b12bc: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x2b12bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_2b12c0:
    // 0x2b12c0: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x2b12c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2b12c4: 0x12d2021  addu        $a0, $t1, $t5
    ctx->pc = 0x2b12c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
    // 0x2b12c8: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x2b12c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b12cc: 0x24850180  addiu       $a1, $a0, 0x180
    ctx->pc = 0x2b12ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 384));
    // 0x2b12d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2b12d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b12d4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2b12d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2b12d8: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x2b12d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x2b12dc: 0x90840180  lbu         $a0, 0x180($a0)
    ctx->pc = 0x2b12dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 384)));
    // 0x2b12e0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2b12e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b12e4: 0x284100ff  slti        $at, $v0, 0xFF
    ctx->pc = 0x2b12e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x2b12e8: 0x61100a  movz        $v0, $v1, $at
    ctx->pc = 0x2b12e8u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x2b12ec: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x2b12ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b12f0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x2b12f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2b12f4: 0x29a20006  slti        $v0, $t5, 0x6
    ctx->pc = 0x2b12f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2b12f8: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x2b12f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x2b12fc: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2b12fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2b1300: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2B1300u;
    {
        const bool branch_taken_0x2b1300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1300u;
        // 0x2b1304: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1300) {
            ctx->pc = 0x2B12C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b12c0;
        }
    }
    ctx->pc = 0x2B1308u;
    // 0x2b1308: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x2b1308u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x2b130c: 0x258c0018  addiu       $t4, $t4, 0x18
    ctx->pc = 0x2b130cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 24));
    // 0x2b1310: 0x29c20008  slti        $v0, $t6, 0x8
    ctx->pc = 0x2b1310u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b1314: 0x256b0018  addiu       $t3, $t3, 0x18
    ctx->pc = 0x2b1314u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 24));
    // 0x2b1318: 0x254a0018  addiu       $t2, $t2, 0x18
    ctx->pc = 0x2b1318u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 24));
    // 0x2b131c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2B131Cu;
    {
        const bool branch_taken_0x2b131c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B131Cu;
        // 0x2b1320: 0x25290006  addiu       $t1, $t1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b131c) {
            ctx->pc = 0x2B12B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b12b0;
        }
    }
    ctx->pc = 0x2B1324u;
    // 0x2b1324: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b1324u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b1328: 0x263100c0  addiu       $s1, $s1, 0xC0
    ctx->pc = 0x2b1328u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x2b132c: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2b132cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b1330: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x2B1330u;
    {
        const bool branch_taken_0x2b1330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1330u;
        // 0x2b1334: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1330) {
            ctx->pc = 0x2B126Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b126c;
        }
    }
    ctx->pc = 0x2B1338u;
    // 0x2b1338: 0xc2f73a0  jal         func_BDCE80
    ctx->pc = 0x2B1338u;
    SET_GPR_U32(ctx, 31, 0x2B1340u);
    ctx->pc = 0x2B133Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1338u;
    // 0x2b133c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCE80u, 0x2B1338u, 0x2B1340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1340u;
label_2b1340:
    // 0x2b1340: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b1340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b1344: 0xac622ac0  sw          $v0, 0x2AC0($v1)
    ctx->pc = 0x2b1344u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5C2AC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2AC0u, _value); } while (0);
    // 0x2b1348: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B1348u;
    {
        const bool branch_taken_0x2b1348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1348u;
        // 0x2b134c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1348) {
            ctx->pc = 0x2B1370u;
            goto label_2b1370;
        }
    }
    ctx->pc = 0x2B1350u;
label_2b1350:
    // 0x2b1350: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2b1350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2b1354: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b1354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1358: 0x248428e0  addiu       $a0, $a0, 0x28E0
    ctx->pc = 0x2b1358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10464));
    // 0x2b135c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2B135Cu;
    SET_GPR_U32(ctx, 31, 0x2B1364u);
    ctx->pc = 0x2B1360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B135Cu;
    // 0x2b1360: 0x240601e4  addiu       $a2, $zero, 0x1E4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2B135Cu, 0x2B1364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1364u;
label_2b1364:
    // 0x2b1364: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x2B1364u;
    {
        const bool branch_taken_0x2b1364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1364u;
        // 0x2b1368: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1364) {
            ctx->pc = 0x2B122Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b122c;
        }
    }
    ctx->pc = 0x2B136Cu;
label_2b136c:
    // 0x2b136c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b136cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2b1370:
    // 0x2b1370: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b1370u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b1374: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b1374u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b1378: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b1378u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b137c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b137cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b1380: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b1380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b1384: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1384u;
        // 0x2b1388: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B138Cu;
    // 0x2b138c: 0x0  nop
    ctx->pc = 0x2b138cu;
    // NOP
    ctx->pc = 0x2b1390u;
}
