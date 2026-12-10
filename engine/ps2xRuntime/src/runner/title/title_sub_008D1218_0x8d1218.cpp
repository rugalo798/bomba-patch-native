#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D1218
// Address: 0x8d1218 - 0x8d14a8
void title_sub_008D1218_0x8d1218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D1218_0x8d1218");
#endif

    switch (ctx->pc) {
        case 0x8d128cu: goto label_8d128c;
        case 0x8d12b4u: goto label_8d12b4;
        case 0x8d12c4u: goto label_8d12c4;
        case 0x8d1300u: goto label_8d1300;
        case 0x8d1310u: goto label_8d1310;
        case 0x8d1318u: goto label_8d1318;
        case 0x8d135cu: goto label_8d135c;
        case 0x8d1370u: goto label_8d1370;
        case 0x8d1394u: goto label_8d1394;
        case 0x8d13d8u: goto label_8d13d8;
        case 0x8d13e8u: goto label_8d13e8;
        case 0x8d1410u: goto label_8d1410;
        case 0x8d1444u: goto label_8d1444;
        default: break;
    }

    ctx->pc = 0x8d1218u;

    // 0x8d1218: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8d1218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x8d121c: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x8d121cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x8d1220: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x8d1220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x8d1224: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8d1224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8d1228: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x8d1228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x8d122c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x8d122cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1230: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x8d1230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x8d1234: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x8d1234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x8d1238: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x8d1238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x8d123c: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x8d123cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x8d1240: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x8d1240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x8d1244: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x8d1244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x8d1248: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x8d1248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x8d124c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x8d124cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x8d1250: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x8d1250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x8d1254: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x8d1254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d1258: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x8d1258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x8d125c: 0x8c8400ec  lw          $a0, 0xEC($a0)
    ctx->pc = 0x8d125cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x8d1260: 0x8cc50184  lw          $a1, 0x184($a2)
    ctx->pc = 0x8d1260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 388)));
    // 0x8d1264: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x8d1264u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x8d1268: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x8d1268u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x8d126c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8d126cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d1270: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8D1270u;
    {
        const bool branch_taken_0x8d1270 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x8D1274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1270u;
        // 0x8d1274: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1270) {
            ctx->pc = 0x8D128Cu;
            goto label_8d128c;
        }
    }
    ctx->pc = 0x8D1278u;
    // 0x8d1278: 0x8cc400f4  lw          $a0, 0xF4($a2)
    ctx->pc = 0x8d1278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 244)));
    // 0x8d127c: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x8D127Cu;
    {
        const bool branch_taken_0x8d127c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D1280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D127Cu;
        // 0x8d1280: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d127c) {
            ctx->pc = 0x8D12C4u;
            goto label_8d12c4;
        }
    }
    ctx->pc = 0x8D1284u;
    // 0x8d1284: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D1284u;
    {
        const bool branch_taken_0x8d1284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1284u;
        // 0x8d1288: 0x8ec20010  lw          $v0, 0x10($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1284) {
            ctx->pc = 0x8D1298u;
            goto label_8d1298;
        }
    }
    ctx->pc = 0x8D128Cu;
label_8d128c:
    // 0x8d128c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x8d128cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d1290: 0x8ce300f4  lw          $v1, 0xF4($a3)
    ctx->pc = 0x8d1290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 244)));
    // 0x8d1294: 0x8ec20010  lw          $v0, 0x10($s6)
    ctx->pc = 0x8d1294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
label_8d1298:
    // 0x8d1298: 0x24040180  addiu       $a0, $zero, 0x180
    ctx->pc = 0x8d1298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x8d129c: 0x44a818  mult        $s5, $v0, $a0
    ctx->pc = 0x8d129cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x8d12a0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D12A0u;
    {
        const bool branch_taken_0x8d12a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D12A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D12A0u;
        // 0x8d12a4: 0x15a103  sra         $s4, $s5, 4 (Delay Slot)
        SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d12a0) {
            ctx->pc = 0x8D12B4u;
            goto label_8d12b4;
        }
    }
    ctx->pc = 0x8D12A8u;
    // 0x8d12a8: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x8d12a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x8d12ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8D12ACu;
    {
        const bool branch_taken_0x8d12ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D12ACu;
        // 0x8d12b0: 0x44f018  mult        $fp, $v0, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 30, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d12ac) {
            ctx->pc = 0x8D12B8u;
            goto label_8d12b8;
        }
    }
    ctx->pc = 0x8D12B4u;
label_8d12b4:
    // 0x8d12b4: 0x2a0f02d  daddu       $fp, $s5, $zero
    ctx->pc = 0x8d12b4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_8d12b8:
    // 0x8d12b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d12b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d12bc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x8D12BCu;
    {
        const bool branch_taken_0x8d12bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D12C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D12BCu;
        // 0x8d12c0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d12bc) {
            ctx->pc = 0x8D12ECu;
            goto label_8d12ec;
        }
    }
    ctx->pc = 0x8D12C4u;
label_8d12c4:
    // 0x8d12c4: 0x8ec20010  lw          $v0, 0x10($s6)
    ctx->pc = 0x8d12c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x8d12c8: 0x24050180  addiu       $a1, $zero, 0x180
    ctx->pc = 0x8d12c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x8d12cc: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x8d12ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x8d12d0: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x8d12d0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x8d12d4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8d12d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8d12d8: 0x83f018  mult        $fp, $a0, $v1
    ctx->pc = 0x8d12d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 30, (int32_t)result); }
    // 0x8d12dc: 0x7045a818  mult1       $s5, $v0, $a1
    ctx->pc = 0x8d12dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x8d12e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8d12e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8d12e4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x8d12e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x8d12e8: 0x15a103  sra         $s4, $s5, 4
    ctx->pc = 0x8d12e8u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 21), 4));
label_8d12ec:
    // 0x8d12ec: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x8d12ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x8d12f0: 0x10c00061  beqz        $a2, . + 4 + (0x61 << 2)
    ctx->pc = 0x8D12F0u;
    {
        const bool branch_taken_0x8d12f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D12F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D12F0u;
        // 0x8d12f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d12f0) {
            ctx->pc = 0x8D1478u;
            goto label_8d1478;
        }
    }
    ctx->pc = 0x8D12F8u;
    // 0x8d12f8: 0x8ec6000c  lw          $a2, 0xC($s6)
    ctx->pc = 0x8d12f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x8d12fc: 0x0  nop
    ctx->pc = 0x8d12fcu;
    // NOP
label_8d1300:
    // 0x8d1300: 0x8fb10008  lw          $s1, 0x8($sp)
    ctx->pc = 0x8d1300u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x8d1304: 0x18c0004f  blez        $a2, . + 4 + (0x4F << 2)
    ctx->pc = 0x8D1304u;
    {
        const bool branch_taken_0x8d1304 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x8D1308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1304u;
        // 0x8d1308: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1304) {
            ctx->pc = 0x8D1444u;
            goto label_8d1444;
        }
    }
    ctx->pc = 0x8D130Cu;
    // 0x8d130c: 0x24b70001  addiu       $s7, $a1, 0x1
    ctx->pc = 0x8d130cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_8d1310:
    // 0x8d1310: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8D1310u;
    SET_GPR_U32(ctx, 31, 0x8D1318u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8D1310u, 0x8D1318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1318u;
label_8d1318:
    // 0x8d1318: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d1318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d131c: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d131cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1320: 0x3463d480  ori         $v1, $v1, 0xD480
    ctx->pc = 0x8d1320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54400);
    // 0x8d1324: 0x34a5d410  ori         $a1, $a1, 0xD410
    ctx->pc = 0x8d1324u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)54288);
    // 0x8d1328: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x8d1328u;
    runtime->Store32(rdram, ctx, 0x1000D480u, GPR_U32(ctx, 0));
    // 0x8d132c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d132cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1330: 0xacb20000  sw          $s2, 0x0($a1)
    ctx->pc = 0x8d1330u;
    runtime->Store32(rdram, ctx, 0x1000D410u, GPR_U32(ctx, 18));
    // 0x8d1334: 0x3484d420  ori         $a0, $a0, 0xD420
    ctx->pc = 0x8d1334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)54304);
    // 0x8d1338: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d1338u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8d133c: 0xac940000  sw          $s4, 0x0($a0)
    ctx->pc = 0x8d133cu;
    runtime->Store32(rdram, ctx, 0x1000D420u, GPR_U32(ctx, 20));
    // 0x8d1340: 0x34a5d400  ori         $a1, $a1, 0xD400
    ctx->pc = 0x8d1340u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)54272);
    // 0x8d1344: 0x24030101  addiu       $v1, $zero, 0x101
    ctx->pc = 0x8d1344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x8d1348: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x8d1348u;
    runtime->Store32(rdram, ctx, 0x1000D400u, GPR_U32(ctx, 3));
    // 0x8d134c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D134Cu;
    {
        const bool branch_taken_0x8d134c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D134Cu;
        // 0x8d1350: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d134c) {
            ctx->pc = 0x8D1360u;
            goto label_8d1360;
        }
    }
    ctx->pc = 0x8D1354u;
    // 0x8d1354: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x8D1354u;
    SET_GPR_U32(ctx, 31, 0x8D135Cu);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8D1354u, 0x8D135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D135Cu;
label_8d135c:
    // 0x8d135c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d135cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_8d1360:
    // 0x8d1360: 0x2559821  addu        $s3, $s2, $s5
    ctx->pc = 0x8d1360u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x8d1364: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x8d1364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x8d1368: 0x23e9021  addu        $s2, $s1, $fp
    ctx->pc = 0x8d1368u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
    // 0x8d136c: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x8d136cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
label_8d1370:
    // 0x8d1370: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d1370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d1374: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x8d1374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x8d1378: 0x0  nop
    ctx->pc = 0x8d1378u;
    // NOP
    // 0x8d137c: 0x0  nop
    ctx->pc = 0x8d137cu;
    // NOP
    // 0x8d1380: 0x0  nop
    ctx->pc = 0x8d1380u;
    // NOP
    // 0x8d1384: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D1384u;
    {
        const bool branch_taken_0x8d1384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d1384) {
            ctx->pc = 0x8D1370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d1370;
        }
    }
    ctx->pc = 0x8D138Cu;
    // 0x8d138c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8D138Cu;
    SET_GPR_U32(ctx, 31, 0x8D1394u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8D138Cu, 0x8D1394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1394u;
label_8d1394:
    // 0x8d1394: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d1394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1398: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d1398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8d139c: 0x3463d080  ori         $v1, $v1, 0xD080
    ctx->pc = 0x8d139cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53376);
    // 0x8d13a0: 0x34a5d010  ori         $a1, $a1, 0xD010
    ctx->pc = 0x8d13a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)53264);
    // 0x8d13a4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x8d13a4u;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 0));
    // 0x8d13a8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d13a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d13ac: 0xacb10000  sw          $s1, 0x0($a1)
    ctx->pc = 0x8d13acu;
    runtime->Store32(rdram, ctx, 0x1000D010u, GPR_U32(ctx, 17));
    // 0x8d13b0: 0x3484d020  ori         $a0, $a0, 0xD020
    ctx->pc = 0x8d13b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)53280);
    // 0x8d13b4: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d13b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8d13b8: 0xac940000  sw          $s4, 0x0($a0)
    ctx->pc = 0x8d13b8u;
    runtime->Store32(rdram, ctx, 0x1000D020u, GPR_U32(ctx, 20));
    // 0x8d13bc: 0x34a5d000  ori         $a1, $a1, 0xD000
    ctx->pc = 0x8d13bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)53248);
    // 0x8d13c0: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x8d13c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8d13c4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x8d13c4u;
    runtime->Store32(rdram, ctx, 0x1000D000u, GPR_U32(ctx, 3));
    // 0x8d13c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D13C8u;
    {
        const bool branch_taken_0x8d13c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D13CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D13C8u;
        // 0x8d13cc: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d13c8) {
            ctx->pc = 0x8D13DCu;
            goto label_8d13dc;
        }
    }
    ctx->pc = 0x8D13D0u;
    // 0x8d13d0: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x8D13D0u;
    SET_GPR_U32(ctx, 31, 0x8D13D8u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8D13D0u, 0x8D13D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D13D8u;
label_8d13d8:
    // 0x8d13d8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d13d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_8d13dc:
    // 0x8d13dc: 0x8ec6000c  lw          $a2, 0xC($s6)
    ctx->pc = 0x8d13dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x8d13e0: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x8d13e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
    // 0x8d13e4: 0x0  nop
    ctx->pc = 0x8d13e4u;
    // NOP
label_8d13e8:
    // 0x8d13e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d13e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d13ec: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x8d13ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x8d13f0: 0x0  nop
    ctx->pc = 0x8d13f0u;
    // NOP
    // 0x8d13f4: 0x0  nop
    ctx->pc = 0x8d13f4u;
    // NOP
    // 0x8d13f8: 0x0  nop
    ctx->pc = 0x8d13f8u;
    // NOP
    // 0x8d13fc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D13FCu;
    {
        const bool branch_taken_0x8d13fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d13fc) {
            ctx->pc = 0x8D13E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d13e8;
        }
    }
    ctx->pc = 0x8D1404u;
    // 0x8d1404: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d1404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1408: 0x3463d020  ori         $v1, $v1, 0xD020
    ctx->pc = 0x8d1408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53280);
    // 0x8d140c: 0x0  nop
    ctx->pc = 0x8d140cu;
    // NOP
label_8d1410:
    // 0x8d1410: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d1410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d1414: 0x0  nop
    ctx->pc = 0x8d1414u;
    // NOP
    // 0x8d1418: 0x0  nop
    ctx->pc = 0x8d1418u;
    // NOP
    // 0x8d141c: 0x0  nop
    ctx->pc = 0x8d141cu;
    // NOP
    // 0x8d1420: 0x0  nop
    ctx->pc = 0x8d1420u;
    // NOP
    // 0x8d1424: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D1424u;
    {
        const bool branch_taken_0x8d1424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d1424) {
            ctx->pc = 0x8D1410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d1410;
        }
    }
    ctx->pc = 0x8D142Cu;
    // 0x8d142c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x8d142cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1430: 0x206102a  slt         $v0, $s0, $a2
    ctx->pc = 0x8d1430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x8d1434: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x8D1434u;
    {
        const bool branch_taken_0x8d1434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D1438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1434u;
        // 0x8d1438: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1434) {
            ctx->pc = 0x8D1310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d1310;
        }
    }
    ctx->pc = 0x8D143Cu;
    // 0x8d143c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D143Cu;
    {
        const bool branch_taken_0x8d143c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D143Cu;
        // 0x8d1440: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d143c) {
            ctx->pc = 0x8D144Cu;
            goto label_8d144c;
        }
    }
    ctx->pc = 0x8D1444u;
label_8d1444:
    // 0x8d1444: 0x24b70001  addiu       $s7, $a1, 0x1
    ctx->pc = 0x8d1444u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d1448: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x8d1448u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_8d144c:
    // 0x8d144c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x8d144cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1450: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x8d1450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x8d1454: 0x8ce200f8  lw          $v0, 0xF8($a3)
    ctx->pc = 0x8d1454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 248)));
    // 0x8d1458: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x8d1458u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x8d145c: 0xa7202a  slt         $a0, $a1, $a3
    ctx->pc = 0x8d145cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x8d1460: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x8d1460u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x8d1464: 0xe00013  mtlo        $a3
    ctx->pc = 0x8d1464u;
    ctx->lo = GPR_U64(ctx, 7);
    // 0x8d1468: 0x70430000  madd        $zero, $v0, $v1
    ctx->pc = 0x8d1468u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x8d146c: 0x3812  mflo        $a3
    ctx->pc = 0x8d146cu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x8d1470: 0x1480ffa3  bnez        $a0, . + 4 + (-0x5D << 2)
    ctx->pc = 0x8D1470u;
    {
        const bool branch_taken_0x8d1470 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D1474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1470u;
        // 0x8d1474: 0xafa70008  sw          $a3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1470) {
            ctx->pc = 0x8D1300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d1300;
        }
    }
    ctx->pc = 0x8D1478u;
label_8d1478:
    // 0x8d1478: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x8d1478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8d147c: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x8d147cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8d1480: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x8d1480u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8d1484: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x8d1484u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8d1488: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x8d1488u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8d148c: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x8d148cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8d1490: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x8d1490u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8d1494: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8d1494u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8d1498: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8d1498u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8d149c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8d149cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d14a0: 0x3e00008  jr          $ra
    ctx->pc = 0x8D14A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D14A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D14A0u;
        // 0x8d14a4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D14A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D14A8u;
}
