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

// Function: sub_00133060
// Address: 0x133060 - 0x133310
void sub_00133060_0x133060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133060_0x133060");
#endif

    switch (ctx->pc) {
        case 0x133084u: goto label_133084;
        case 0x133098u: goto label_133098;
        case 0x1330ccu: goto label_1330cc;
        case 0x133104u: goto label_133104;
        case 0x1331f4u: goto label_1331f4;
        case 0x133218u: goto label_133218;
        case 0x133298u: goto label_133298;
        case 0x1332ccu: goto label_1332cc;
        case 0x1332d4u: goto label_1332d4;
        case 0x1332dcu: goto label_1332dc;
        case 0x1332e8u: goto label_1332e8;
        default: break;
    }

    ctx->pc = 0x133060u;

    // 0x133060: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x133060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x133064: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x133064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x133068: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x133068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13306c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13306cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x133070: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x133070u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133074: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x133074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x133078: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x133078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x13307c: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x13307Cu;
    SET_GPR_U32(ctx, 31, 0x133084u);
    ctx->pc = 0x133080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13307Cu;
    // 0x133080: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x13307Cu, 0x133084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133084u;
label_133084:
    // 0x133084: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x133084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x133088: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x133088u;
    {
        const bool branch_taken_0x133088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x133088) {
            ctx->pc = 0x1332DCu;
            goto label_1332dc;
        }
    }
    ctx->pc = 0x133090u;
    // 0x133090: 0xc043d08  jal         func_10F420
    ctx->pc = 0x133090u;
    SET_GPR_U32(ctx, 31, 0x133098u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x133090u, 0x133098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133098u;
label_133098:
    // 0x133098: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x133098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x13309c: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x13309cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x1330a0: 0x8c46f520  lw          $a2, -0xAE0($v0)
    ctx->pc = 0x1330a0u;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1330a4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1330a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1330a8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1330a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1330ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1330acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1330b0: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x1330b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x1330b4: 0xac45f590  sw          $a1, -0xA70($v0)
    ctx->pc = 0x1330b4u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 5)); // MMIO: 0x1000f590
    // 0x1330b8: 0xac44b400  sw          $a0, -0x4C00($v0)
    ctx->pc = 0x1330b8u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 4)); // MMIO: 0x1000b400
    // 0x1330bc: 0x8c44f520  lw          $a0, -0xAE0($v0)
    ctx->pc = 0x1330bcu;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1330c0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1330c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1330c4: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x1330C4u;
    SET_GPR_U32(ctx, 31, 0x1330CCu);
    ctx->pc = 0x1330C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1330C4u;
    // 0x1330c8: 0xac43f590  sw          $v1, -0xA70($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964624), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x1330C4u, 0x1330CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1330CCu;
label_1330cc:
    // 0x1330cc: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x1330ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x1330d0: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x1330d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1330d4: 0x8c51b400  lw          $s1, -0x4C00($v0)
    ctx->pc = 0x1330d4u;
    SET_GPR_S32(ctx, 17, (int32_t)runtime->Load32(rdram, ctx, 0x1000B400u)); // MMIO: 0x1000b400
    // 0x1330d8: 0x8c44b410  lw          $a0, -0x4BF0($v0)
    ctx->pc = 0x1330d8u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000B410u)); // MMIO: 0x1000b410
    // 0x1330dc: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1330dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1330e0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1330e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1330e4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1330e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1330e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1330e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1330ec: 0x2113c  dsll32      $v0, $v0, 4
    ctx->pc = 0x1330ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 4));
    // 0x1330f0: 0x2113e  dsrl32      $v0, $v0, 4
    ctx->pc = 0x1330f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 4));
    // 0x1330f4: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1330F4u;
    {
        const bool branch_taken_0x1330f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1330f4) {
            ctx->pc = 0x1330F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1330F4u;
            // 0x1330f8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133104u;
            goto label_133104;
        }
    }
    ctx->pc = 0x1330FCu;
    // 0x1330fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1330FCu;
    {
        const bool branch_taken_0x1330fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330FCu;
        // 0x133100: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1330fc) {
            ctx->pc = 0x13310Cu;
            goto label_13310c;
        }
    }
    ctx->pc = 0x133104u;
label_133104:
    // 0x133104: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x133104u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x133108: 0x212c2  srl         $v0, $v0, 11
    ctx->pc = 0x133108u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
label_13310c:
    // 0x13310c: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x13310cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x133110: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x133110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x133114: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x133114u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x133118: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x133118u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x13311c: 0x1810  mfhi        $v1
    ctx->pc = 0x13311cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x133120: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x133120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x133124: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x133124u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x133128: 0x1010  mfhi        $v0
    ctx->pc = 0x133128u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x13312c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x13312cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x133130: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x133130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x133134: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x133134u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x133138: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x133138u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x13313c: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x13313cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x133140: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x133140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x133144: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x133144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x133148: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x133148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x13314c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x13314cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x133150: 0x1810  mfhi        $v1
    ctx->pc = 0x133150u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x133154: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x133154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x133158: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x133158u;
    {
        const bool branch_taken_0x133158 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x13315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133158u;
        // 0x13315c: 0x412c3  sra         $v0, $a0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133158) {
            ctx->pc = 0x133168u;
            goto label_133168;
        }
    }
    ctx->pc = 0x133160u;
    // 0x133160: 0x248207ff  addiu       $v0, $a0, 0x7FF
    ctx->pc = 0x133160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2047));
    // 0x133164: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x133164u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_133168:
    // 0x133168: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x133168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x13316c: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13316Cu;
    {
        const bool branch_taken_0x13316c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x133170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13316Cu;
        // 0x133170: 0x30a407ff  andi        $a0, $a1, 0x7FF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2047);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13316c) {
            ctx->pc = 0x133180u;
            goto label_133180;
        }
    }
    ctx->pc = 0x133174u;
    // 0x133174: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x133174u;
    {
        const bool branch_taken_0x133174 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x133174) {
            ctx->pc = 0x133180u;
            goto label_133180;
        }
    }
    ctx->pc = 0x13317Cu;
    // 0x13317c: 0x2484f800  addiu       $a0, $a0, -0x800
    ctx->pc = 0x13317cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965248));
label_133180:
    // 0x133180: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x133180u;
    {
        const bool branch_taken_0x133180 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x133184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133180u;
        // 0x133184: 0xae440014  sw          $a0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133180) {
            ctx->pc = 0x1331E0u;
            goto label_1331e0;
        }
    }
    ctx->pc = 0x133188u;
    // 0x133188: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x133188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x13318c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x13318cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x133190: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x133190u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x133194: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x133194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x133198: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x133198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x13319c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x13319cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1331a0: 0x86001a  div         $zero, $a0, $a2
    ctx->pc = 0x1331a0u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1331a4: 0x4810  mfhi        $t1
    ctx->pc = 0x1331a4u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x1331a8: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x1331a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1331ac: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1331acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1331b0: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x1331b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x1331b4: 0x34a60080  ori         $a2, $a1, 0x80
    ctx->pc = 0x1331b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)128);
    // 0x1331b8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1331b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1331bc: 0x942c0  sll         $t0, $t1, 11
    ctx->pc = 0x1331bcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 11));
    // 0x1331c0: 0x92900  sll         $a1, $t1, 4
    ctx->pc = 0x1331c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x1331c4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1331c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1331c8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1331c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1331cc: 0x7283c  dsll32      $a1, $a3, 0
    ctx->pc = 0x1331ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1331d0: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1331d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x1331d4: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1331d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1331d8: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x1331d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x1331dc: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x1331dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
label_1331e0:
    // 0x1331e0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1331e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1331e4: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x1331E4u;
    {
        const bool branch_taken_0x1331e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1331E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331E4u;
        // 0x1331e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1331e4) {
            ctx->pc = 0x133260u;
            goto label_133260;
        }
    }
    ctx->pc = 0x1331ECu;
    // 0x1331ec: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1331ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1331f0: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x1331f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1331f4:
    // 0x1331f4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1331f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1331f8: 0x332c0  sll         $a2, $v1, 11
    ctx->pc = 0x1331f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x1331fc: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1331fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x133200: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x133200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x133204: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x133204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x133208: 0x148a0003  bne         $a0, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x133208u;
    {
        const bool branch_taken_0x133208 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 10));
        ctx->pc = 0x13320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133208u;
        // 0x13320c: 0x5403c  dsll32      $t0, $a1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133208) {
            ctx->pc = 0x133218u;
            goto label_133218;
        }
    }
    ctx->pc = 0x133210u;
    // 0x133210: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x133210u;
    {
        const bool branch_taken_0x133210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133210u;
        // 0x133214: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133210) {
            ctx->pc = 0x13321Cu;
            goto label_13321c;
        }
    }
    ctx->pc = 0x133218u;
label_133218:
    // 0x133218: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x133218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_13321c:
    // 0x13321c: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x13321cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x133220: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x133220u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x133224: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x133224u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x133228: 0x33900  sll         $a3, $v1, 4
    ctx->pc = 0x133228u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13322c: 0x52f38  dsll        $a1, $a1, 28
    ctx->pc = 0x13322cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 28);
    // 0x133230: 0x1054025  or          $t0, $t0, $a1
    ctx->pc = 0x133230u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 5));
    // 0x133234: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x133234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x133238: 0x35080080  ori         $t0, $t0, 0x80
    ctx->pc = 0x133238u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)128);
    // 0x13323c: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x13323cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x133240: 0xfc680000  sd          $t0, 0x0($v1)
    ctx->pc = 0x133240u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 8));
    // 0x133244: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x133244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x133248: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x133248u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x13324c: 0x1810  mfhi        $v1
    ctx->pc = 0x13324cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x133250: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x133250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x133254: 0x82282a  slt         $a1, $a0, $v0
    ctx->pc = 0x133254u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x133258: 0x14a0ffe6  bnez        $a1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x133258u;
    {
        const bool branch_taken_0x133258 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x133258) {
            ctx->pc = 0x1331F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1331f4;
        }
    }
    ctx->pc = 0x133260u;
label_133260:
    // 0x133260: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x133260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x133264: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x133264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x133268: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x133268u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x13326c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x13326cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x133270: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x133270u;
    {
        const bool branch_taken_0x133270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x133270) {
            ctx->pc = 0x1332CCu;
            goto label_1332cc;
        }
    }
    ctx->pc = 0x133278u;
    // 0x133278: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x133278u;
    {
        const bool branch_taken_0x133278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x133278) {
            ctx->pc = 0x133290u;
            goto label_133290;
        }
    }
    ctx->pc = 0x133280u;
    // 0x133280: 0x11193c  dsll32      $v1, $s1, 4
    ctx->pc = 0x133280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 4));
    // 0x133284: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x133284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x133288: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x133288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x13328c: 0x628825  or          $s1, $v1, $v0
    ctx->pc = 0x13328cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_133290:
    // 0x133290: 0xc043d08  jal         func_10F420
    ctx->pc = 0x133290u;
    SET_GPR_U32(ctx, 31, 0x133298u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x133290u, 0x133298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133298u;
label_133298:
    // 0x133298: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x133298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x13329c: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x13329cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x1332a0: 0x8c46f520  lw          $a2, -0xAE0($v0)
    ctx->pc = 0x1332a0u;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1332a4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1332a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1332a8: 0x36240100  ori         $a0, $s1, 0x100
    ctx->pc = 0x1332a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
    // 0x1332ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1332acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1332b0: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x1332b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x1332b4: 0xac45f590  sw          $a1, -0xA70($v0)
    ctx->pc = 0x1332b4u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 5)); // MMIO: 0x1000f590
    // 0x1332b8: 0xac44b400  sw          $a0, -0x4C00($v0)
    ctx->pc = 0x1332b8u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 4)); // MMIO: 0x1000b400
    // 0x1332bc: 0x8c44f520  lw          $a0, -0xAE0($v0)
    ctx->pc = 0x1332bcu;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1332c0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1332c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1332c4: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x1332C4u;
    SET_GPR_U32(ctx, 31, 0x1332CCu);
    ctx->pc = 0x1332C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1332C4u;
    // 0x1332c8: 0xac43f590  sw          $v1, -0xA70($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964624), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x1332C4u, 0x1332CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1332CCu;
label_1332cc:
    // 0x1332cc: 0xc0414e0  jal         func_105380
    ctx->pc = 0x1332CCu;
    SET_GPR_U32(ctx, 31, 0x1332D4u);
    ctx->pc = 0x1332D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1332CCu;
    // 0x1332d0: 0x8e440040  lw          $a0, 0x40($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x1332CCu, 0x1332D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1332D4u;
label_1332d4:
    // 0x1332d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1332D4u;
    {
        const bool branch_taken_0x1332d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1332D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332D4u;
        // 0x1332d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1332d4) {
            ctx->pc = 0x1332ECu;
            goto label_1332ec;
        }
    }
    ctx->pc = 0x1332DCu;
label_1332dc:
    // 0x1332dc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1332dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1332e0: 0xc04c200  jal         func_130800
    ctx->pc = 0x1332E0u;
    SET_GPR_U32(ctx, 31, 0x1332E8u);
    ctx->pc = 0x1332E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1332E0u;
    // 0x1332e4: 0x24848a10  addiu       $a0, $a0, -0x75F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130800u, 0x1332E0u, 0x1332E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1332E8u;
label_1332e8:
    // 0x1332e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1332e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1332ec:
    // 0x1332ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1332ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1332f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1332f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1332f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1332f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1332f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1332f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1332fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1332FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332FCu;
        // 0x133300: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1332FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133304u;
    // 0x133304: 0x0  nop
    ctx->pc = 0x133304u;
    // NOP
    // 0x133308: 0x0  nop
    ctx->pc = 0x133308u;
    // NOP
    // 0x13330c: 0x0  nop
    ctx->pc = 0x13330cu;
    // NOP
    ctx->pc = 0x133310u;
}
