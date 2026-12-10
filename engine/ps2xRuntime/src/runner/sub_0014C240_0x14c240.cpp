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

// Function: sub_0014C240
// Address: 0x14c240 - 0x14c3f0
void sub_0014C240_0x14c240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C240_0x14c240");
#endif

    switch (ctx->pc) {
        case 0x14c270u: goto label_14c270;
        case 0x14c284u: goto label_14c284;
        case 0x14c290u: goto label_14c290;
        case 0x14c2acu: goto label_14c2ac;
        case 0x14c2c8u: goto label_14c2c8;
        case 0x14c2fcu: goto label_14c2fc;
        case 0x14c350u: goto label_14c350;
        case 0x14c360u: goto label_14c360;
        case 0x14c368u: goto label_14c368;
        case 0x14c370u: goto label_14c370;
        case 0x14c378u: goto label_14c378;
        case 0x14c384u: goto label_14c384;
        case 0x14c3a8u: goto label_14c3a8;
        case 0x14c3b8u: goto label_14c3b8;
        case 0x14c3c0u: goto label_14c3c0;
        case 0x14c3c8u: goto label_14c3c8;
        default: break;
    }

    ctx->pc = 0x14c240u;

    // 0x14c240: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x14c240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x14c244: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x14c244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x14c248: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14c248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14c24c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14c24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14c250: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x14c250u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c254: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14c254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14c258: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x14c258u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c25c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14c25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14c260: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14c260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c264: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c268: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14C268u;
    SET_GPR_U32(ctx, 31, 0x14C270u);
    ctx->pc = 0x14C26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C268u;
    // 0x14c26c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14C268u, 0x14C270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C270u;
label_14c270:
    // 0x14c270: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x14c270u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c274: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x14c274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c278: 0x96a2002e  lhu         $v0, 0x2E($s5)
    ctx->pc = 0x14c278u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 46)));
    // 0x14c27c: 0xc050248  jal         func_140920
    ctx->pc = 0x14C27Cu;
    SET_GPR_U32(ctx, 31, 0x14C284u);
    ctx->pc = 0x14C280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C27Cu;
    // 0x14c280: 0x28b03  sra         $s1, $v0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14C27Cu, 0x14C284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C284u;
label_14c284:
    // 0x14c284: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14c284u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c288: 0xc05024c  jal         func_140930
    ctx->pc = 0x14C288u;
    SET_GPR_U32(ctx, 31, 0x14C290u);
    ctx->pc = 0x14C28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C288u;
    // 0x14c28c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14C288u, 0x14C290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C290u;
label_14c290:
    // 0x14c290: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c294: 0x28c10005  slti        $at, $a2, 0x5
    ctx->pc = 0x14c294u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14c298: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x14C298u;
    {
        const bool branch_taken_0x14c298 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c298) {
            ctx->pc = 0x14C2D8u;
            goto label_14c2d8;
        }
    }
    ctx->pc = 0x14C2A0u;
    // 0x14c2a0: 0x92a50019  lbu         $a1, 0x19($s5)
    ctx->pc = 0x14c2a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 25)));
    // 0x14c2a4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14c2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14c2a8: 0x248491c0  addiu       $a0, $a0, -0x6E40
    ctx->pc = 0x14c2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939072));
label_14c2ac:
    // 0x14c2ac: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x14c2acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x14c2b0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x14c2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14c2b4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14c2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14c2b8: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C2B8u;
    {
        const bool branch_taken_0x14c2b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x14c2b8) {
            ctx->pc = 0x14C2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C2B8u;
            // 0x14c2bc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C2C8u;
            goto label_14c2c8;
        }
    }
    ctx->pc = 0x14C2C0u;
    // 0x14c2c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14C2C0u;
    {
        const bool branch_taken_0x14c2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C2C0u;
        // 0x14c2c4: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c2c0) {
            ctx->pc = 0x14C2E0u;
            goto label_14c2e0;
        }
    }
    ctx->pc = 0x14C2C8u;
label_14c2c8:
    // 0x14c2c8: 0x28c30005  slti        $v1, $a2, 0x5
    ctx->pc = 0x14c2c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14c2cc: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14C2CCu;
    {
        const bool branch_taken_0x14c2cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c2cc) {
            ctx->pc = 0x14C2ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2ac;
        }
    }
    ctx->pc = 0x14C2D4u;
    // 0x14c2d4: 0x0  nop
    ctx->pc = 0x14c2d4u;
    // NOP
label_14c2d8:
    // 0x14c2d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c2dc: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x14c2dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_14c2e0:
    // 0x14c2e0: 0x6200019  bltz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x14C2E0u;
    {
        const bool branch_taken_0x14c2e0 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x14c2e0) {
            ctx->pc = 0x14C348u;
            goto label_14c348;
        }
    }
    ctx->pc = 0x14C2E8u;
    // 0x14c2e8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14c2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14c2ec: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x14c2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x14c2f0: 0x24639030  addiu       $v1, $v1, -0x6FD0
    ctx->pc = 0x14c2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938672));
    // 0x14c2f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c2f8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x14c2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_14c2fc:
    // 0x14c2fc: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x14c2fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14c300: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x14c300u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14c304: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C304u;
    {
        const bool branch_taken_0x14c304 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C304u;
        // 0x14c308: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c304) {
            ctx->pc = 0x14C314u;
            goto label_14c314;
        }
    }
    ctx->pc = 0x14C30Cu;
    // 0x14c30c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x14c30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14c310: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c310u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c314:
    // 0x14c314: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x14c314u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14c318: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x14c318u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x14c31c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C31Cu;
    {
        const bool branch_taken_0x14c31c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C31Cu;
        // 0x14c320: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c31c) {
            ctx->pc = 0x14C32Cu;
            goto label_14c32c;
        }
    }
    ctx->pc = 0x14C324u;
    // 0x14c324: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14c324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14c328: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x14c328u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_14c32c:
    // 0x14c32c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x14c32cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c330: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C330u;
    {
        const bool branch_taken_0x14c330 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x14C334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C330u;
        // 0x14c334: 0x121843  sra         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c330) {
            ctx->pc = 0x14C340u;
            goto label_14c340;
        }
    }
    ctx->pc = 0x14C338u;
    // 0x14c338: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x14c338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14c33c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c33cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c340:
    // 0x14c340: 0x621ffee  bgez        $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x14C340u;
    {
        const bool branch_taken_0x14c340 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x14C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C340u;
        // 0x14c344: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c340) {
            ctx->pc = 0x14C2FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2fc;
        }
    }
    ctx->pc = 0x14C348u;
label_14c348:
    // 0x14c348: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14C348u;
    SET_GPR_U32(ctx, 31, 0x14C350u);
    ctx->pc = 0x14C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C348u;
    // 0x14c34c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14C348u, 0x14C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C350u;
label_14c350:
    // 0x14c350: 0x2606ffc0  addiu       $a2, $s0, -0x40
    ctx->pc = 0x14c350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x14c354: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14c354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c358: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x14C358u;
    SET_GPR_U32(ctx, 31, 0x14C360u);
    ctx->pc = 0x14C35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C358u;
    // 0x14c35c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x14C358u, 0x14C360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C360u;
label_14c360:
    // 0x14c360: 0xc050240  jal         func_140900
    ctx->pc = 0x14C360u;
    SET_GPR_U32(ctx, 31, 0x14C368u);
    ctx->pc = 0x14C364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C360u;
    // 0x14c364: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14C360u, 0x14C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C368u;
label_14c368:
    // 0x14c368: 0xc050218  jal         func_140860
    ctx->pc = 0x14C368u;
    SET_GPR_U32(ctx, 31, 0x14C370u);
    ctx->pc = 0x14C36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C368u;
    // 0x14c36c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x14C368u, 0x14C370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C370u;
label_14c370:
    // 0x14c370: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14C370u;
    SET_GPR_U32(ctx, 31, 0x14C378u);
    ctx->pc = 0x14C374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C370u;
    // 0x14c374: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14C370u, 0x14C378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C378u;
label_14c378:
    // 0x14c378: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14c378u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c37c: 0xc050244  jal         func_140910
    ctx->pc = 0x14C37Cu;
    SET_GPR_U32(ctx, 31, 0x14C384u);
    ctx->pc = 0x14C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C37Cu;
    // 0x14c380: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14C37Cu, 0x14C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C384u;
label_14c384:
    // 0x14c384: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14c384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14c388: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C388u;
    {
        const bool branch_taken_0x14c388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c388) {
            ctx->pc = 0x14C38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C388u;
            // 0x14c38c: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C3A0u;
            goto label_14c3a0;
        }
    }
    ctx->pc = 0x14C390u;
    // 0x14c390: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14c390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14c394: 0x50430002  beql        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x14C394u;
    {
        const bool branch_taken_0x14c394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c394) {
            ctx->pc = 0x14C398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C394u;
            // 0x14c398: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C3A0u;
            goto label_14c3a0;
        }
    }
    ctx->pc = 0x14C39Cu;
    // 0x14c39c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14c39cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c3a0:
    // 0x14c3a0: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14C3A0u;
    SET_GPR_U32(ctx, 31, 0x14C3A8u);
    ctx->pc = 0x14C3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C3A0u;
    // 0x14c3a4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14C3A0u, 0x14C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C3A8u;
label_14c3a8:
    // 0x14c3a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14c3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c3ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x14c3acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c3b0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x14C3B0u;
    SET_GPR_U32(ctx, 31, 0x14C3B8u);
    ctx->pc = 0x14C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C3B0u;
    // 0x14c3b4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x14C3B0u, 0x14C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C3B8u;
label_14c3b8:
    // 0x14c3b8: 0xc050240  jal         func_140900
    ctx->pc = 0x14C3B8u;
    SET_GPR_U32(ctx, 31, 0x14C3C0u);
    ctx->pc = 0x14C3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C3B8u;
    // 0x14c3bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14C3B8u, 0x14C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C3C0u;
label_14c3c0:
    // 0x14c3c0: 0xc050200  jal         func_140800
    ctx->pc = 0x14C3C0u;
    SET_GPR_U32(ctx, 31, 0x14C3C8u);
    ctx->pc = 0x14C3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C3C0u;
    // 0x14c3c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x14C3C0u, 0x14C3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C3C8u;
label_14c3c8:
    // 0x14c3c8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x14c3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14c3cc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14c3ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14c3d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14c3d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14c3d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14c3d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14c3d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14c3d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c3dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14c3dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c3e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14c3e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x14C3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C3E4u;
        // 0x14c3e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C3ECu;
    // 0x14c3ec: 0x0  nop
    ctx->pc = 0x14c3ecu;
    // NOP
    ctx->pc = 0x14c3f0u;
}
