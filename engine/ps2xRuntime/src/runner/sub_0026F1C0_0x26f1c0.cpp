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

// Function: sub_0026F1C0
// Address: 0x26f1c0 - 0x26f4c0
void sub_0026F1C0_0x26f1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F1C0_0x26f1c0");
#endif

    switch (ctx->pc) {
        case 0x26f1e8u: goto label_26f1e8;
        case 0x26f208u: goto label_26f208;
        case 0x26f258u: goto label_26f258;
        case 0x26f280u: goto label_26f280;
        case 0x26f290u: goto label_26f290;
        case 0x26f2a4u: goto label_26f2a4;
        case 0x26f2f4u: goto label_26f2f4;
        case 0x26f30cu: goto label_26f30c;
        case 0x26f324u: goto label_26f324;
        case 0x26f384u: goto label_26f384;
        case 0x26f38cu: goto label_26f38c;
        case 0x26f3a0u: goto label_26f3a0;
        case 0x26f3a8u: goto label_26f3a8;
        case 0x26f3c0u: goto label_26f3c0;
        case 0x26f3e8u: goto label_26f3e8;
        case 0x26f498u: goto label_26f498;
        default: break;
    }

    ctx->pc = 0x26f1c0u;

    // 0x26f1c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26f1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26f1c4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f1c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26f1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26f1cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26f1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26f1d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26f1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26f1d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26f1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26f1d8: 0x8c63f5d0  lw          $v1, -0xA30($v1)
    ctx->pc = 0x26f1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57F5D0u));
    // 0x26f1dc: 0x10600045  beqz        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x26F1DCu;
    {
        const bool branch_taken_0x26f1dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f1dc) {
            ctx->pc = 0x26F2F4u;
            goto label_26f2f4;
        }
    }
    ctx->pc = 0x26F1E4u;
    // 0x26f1e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x26f1e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26f1e8:
    // 0x26f1e8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x26f1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26f1ec: 0x12230006  beq         $s1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26F1ECu;
    {
        const bool branch_taken_0x26f1ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x26f1ec) {
            ctx->pc = 0x26F208u;
            goto label_26f208;
        }
    }
    ctx->pc = 0x26F1F4u;
    // 0x26f1f4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x26f1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x26f1f8: 0x223001b  divu        $zero, $s1, $v1
    ctx->pc = 0x26f1f8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x26f1fc: 0x0  nop
    ctx->pc = 0x26f1fcu;
    // NOP
    // 0x26f200: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26F200u;
    {
        const bool branch_taken_0x26f200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F200u;
        // 0x26f204: 0x2810  mfhi        $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f200) {
            ctx->pc = 0x26F20Cu;
            goto label_26f20c;
        }
    }
    ctx->pc = 0x26F208u;
label_26f208:
    // 0x26f208: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26f208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26f20c:
    // 0x26f20c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x26f20cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26f210: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26f210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26f214: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x26f214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x26f218: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x26f218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x26f21c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x26f21cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x26f220: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x26f220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26f224: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x26f224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26f228: 0x9083002c  lbu         $v1, 0x2C($a0)
    ctx->pc = 0x26f228u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x26f22c: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x26F22Cu;
    {
        const bool branch_taken_0x26f22c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f22c) {
            ctx->pc = 0x26F2A4u;
            goto label_26f2a4;
        }
    }
    ctx->pc = 0x26F234u;
    // 0x26f234: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x26f234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26f238: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26f238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f23c: 0x90a40003  lbu         $a0, 0x3($a1)
    ctx->pc = 0x26f23cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x26f240: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x26F240u;
    {
        const bool branch_taken_0x26f240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x26f240) {
            ctx->pc = 0x26F2A4u;
            goto label_26f2a4;
        }
    }
    ctx->pc = 0x26F248u;
    // 0x26f248: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x26f248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x26f24c: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x26f24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x26f250: 0xc04f204  jal         func_13C810
    ctx->pc = 0x26F250u;
    SET_GPR_U32(ctx, 31, 0x26F258u);
    ctx->pc = 0x26F254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F250u;
    // 0x26f254: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C810u, 0x26F250u, 0x26F258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F258u;
label_26f258:
    // 0x26f258: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x26f258u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x26f25c: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x26F25Cu;
    {
        const bool branch_taken_0x26f25c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x26f25c) {
            ctx->pc = 0x26F2A4u;
            goto label_26f2a4;
        }
    }
    ctx->pc = 0x26F264u;
    // 0x26f264: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x26f264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26f268: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x26f268u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x26f26c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26f26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f270: 0x24c6e260  addiu       $a2, $a2, -0x1DA0
    ctx->pc = 0x26f270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959712));
    // 0x26f274: 0x24520008  addiu       $s2, $v0, 0x8
    ctx->pc = 0x26f274u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x26f278: 0xc09ba10  jal         func_26E840
    ctx->pc = 0x26F278u;
    SET_GPR_U32(ctx, 31, 0x26F280u);
    ctx->pc = 0x26F27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F278u;
    // 0x26f27c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E840u, 0x26F278u, 0x26F280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F280u;
label_26f280:
    // 0x26f280: 0x92430003  lbu         $v1, 0x3($s2)
    ctx->pc = 0x26f280u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x26f284: 0x14600041  bnez        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x26F284u;
    {
        const bool branch_taken_0x26f284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26F288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F284u;
        // 0x26f288: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f284) {
            ctx->pc = 0x26F38Cu;
            goto label_26f38c;
        }
    }
    ctx->pc = 0x26F28Cu;
    // 0x26f28c: 0x93839f98  lbu         $v1, -0x6068($gp)
    ctx->pc = 0x26f28cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942616)));
label_26f290:
    // 0x26f290: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26F290u;
    {
        const bool branch_taken_0x26f290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f290) {
            ctx->pc = 0x26F2A4u;
            goto label_26f2a4;
        }
    }
    ctx->pc = 0x26F298u;
    // 0x26f298: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x26f298u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26f29c: 0xc09b628  jal         func_26D8A0
    ctx->pc = 0x26F29Cu;
    SET_GPR_U32(ctx, 31, 0x26F2A4u);
    ctx->pc = 0x26F2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F29Cu;
    // 0x26f2a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D8A0u, 0x26F29Cu, 0x26F2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F2A4u;
label_26f2a4:
    // 0x26f2a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x26f2a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x26f2a8: 0x2e230017  sltiu       $v1, $s1, 0x17
    ctx->pc = 0x26f2a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x26f2ac: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x26F2ACu;
    {
        const bool branch_taken_0x26f2ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26f2ac) {
            ctx->pc = 0x26F1E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f1e8;
        }
    }
    ctx->pc = 0x26F2B4u;
    // 0x26f2b4: 0x93839f98  lbu         $v1, -0x6068($gp)
    ctx->pc = 0x26f2b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942616)));
    // 0x26f2b8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x26F2B8u;
    {
        const bool branch_taken_0x26f2b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f2b8) {
            ctx->pc = 0x26F2E8u;
            goto label_26f2e8;
        }
    }
    ctx->pc = 0x26F2C0u;
    // 0x26f2c0: 0x97848164  lhu         $a0, -0x7E9C($gp)
    ctx->pc = 0x26f2c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934884)));
    // 0x26f2c4: 0x97838168  lhu         $v1, -0x7E98($gp)
    ctx->pc = 0x26f2c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934888)));
    // 0x26f2c8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x26f2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26f2cc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26F2CCu;
    {
        const bool branch_taken_0x26f2cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f2cc) {
            ctx->pc = 0x26F2E8u;
            goto label_26f2e8;
        }
    }
    ctx->pc = 0x26F2D4u;
    // 0x26f2d4: 0x8f839f9c  lw          $v1, -0x6064($gp)
    ctx->pc = 0x26f2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942620)));
    // 0x26f2d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x26f2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x26f2dc: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x26f2dcu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x26f2e0: 0x1810  mfhi        $v1
    ctx->pc = 0x26f2e0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x26f2e4: 0xaf839f9c  sw          $v1, -0x6064($gp)
    ctx->pc = 0x26f2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942620), GPR_U32(ctx, 3));
label_26f2e8:
    // 0x26f2e8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f2ec: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x26F2ECu;
    {
        const bool branch_taken_0x26f2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F2ECu;
        // 0x26f2f0: 0xac60f5d8  sw          $zero, -0xA28($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964696), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f2ec) {
            ctx->pc = 0x26F384u;
            goto label_26f384;
        }
    }
    ctx->pc = 0x26F2F4u;
label_26f2f4:
    // 0x26f2f4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26f2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26f2f8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26f2f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f2fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x26f2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f300: 0x24070017  addiu       $a3, $zero, 0x17
    ctx->pc = 0x26f300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x26f304: 0x24a5dfb0  addiu       $a1, $a1, -0x2050
    ctx->pc = 0x26f304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
    // 0x26f308: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x26f308u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_26f30c:
    // 0x26f30c: 0x11280005  beq         $t1, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26F30Cu;
    {
        const bool branch_taken_0x26f30c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        if (branch_taken_0x26f30c) {
            ctx->pc = 0x26F324u;
            goto label_26f324;
        }
    }
    ctx->pc = 0x26F314u;
    // 0x26f314: 0x127001b  divu        $zero, $t1, $a3
    ctx->pc = 0x26f314u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x26f318: 0x0  nop
    ctx->pc = 0x26f318u;
    // NOP
    // 0x26f31c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26F31Cu;
    {
        const bool branch_taken_0x26f31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F31Cu;
        // 0x26f320: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f31c) {
            ctx->pc = 0x26F328u;
            goto label_26f328;
        }
    }
    ctx->pc = 0x26F324u;
label_26f324:
    // 0x26f324: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x26f324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26f328:
    // 0x26f328: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26f328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26f32c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26f32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26f330: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x26f330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x26f334: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x26f334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x26f338: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x26f338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x26f33c: 0x9083002c  lbu         $v1, 0x2C($a0)
    ctx->pc = 0x26f33cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x26f340: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26F340u;
    {
        const bool branch_taken_0x26f340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f340) {
            ctx->pc = 0x26F35Cu;
            goto label_26f35c;
        }
    }
    ctx->pc = 0x26F348u;
    // 0x26f348: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x26f348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26f34c: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x26f34cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x26f350: 0x10660002  beq         $v1, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x26F350u;
    {
        const bool branch_taken_0x26f350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x26f350) {
            ctx->pc = 0x26F35Cu;
            goto label_26f35c;
        }
    }
    ctx->pc = 0x26F358u;
    // 0x26f358: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x26f358u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
label_26f35c:
    // 0x26f35c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x26f35cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x26f360: 0x2d230017  sltiu       $v1, $t1, 0x17
    ctx->pc = 0x26f360u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x26f364: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x26F364u;
    {
        const bool branch_taken_0x26f364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26f364) {
            ctx->pc = 0x26F30Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f30c;
        }
    }
    ctx->pc = 0x26F36Cu;
    // 0x26f36c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f36cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f370: 0x8c63f5e0  lw          $v1, -0xA20($v1)
    ctx->pc = 0x26f370u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57F5E0u));
    // 0x26f374: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x26F374u;
    {
        const bool branch_taken_0x26f374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f374) {
            ctx->pc = 0x26F3A8u;
            goto label_26f3a8;
        }
    }
    ctx->pc = 0x26F37Cu;
    // 0x26f37c: 0xc09b598  jal         func_26D660
    ctx->pc = 0x26F37Cu;
    SET_GPR_U32(ctx, 31, 0x26F384u);
    ctx->pc = 0x26D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D660u, 0x26F37Cu, 0x26F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F384u;
label_26f384:
    // 0x26f384: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x26F384u;
    {
        const bool branch_taken_0x26f384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F384u;
        // 0x26f388: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f384) {
            ctx->pc = 0x26F3ACu;
            goto label_26f3ac;
        }
    }
    ctx->pc = 0x26F38Cu;
label_26f38c:
    // 0x26f38c: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x26f38cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x26f390: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26f390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f394: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26f394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f398: 0xc09b6d4  jal         func_26DB50
    ctx->pc = 0x26F398u;
    SET_GPR_U32(ctx, 31, 0x26F3A0u);
    ctx->pc = 0x26F39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F398u;
    // 0x26f39c: 0x24e7e260  addiu       $a3, $a3, -0x1DA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26DB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26DB50u, 0x26F398u, 0x26F3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F3A0u;
label_26f3a0:
    // 0x26f3a0: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x26F3A0u;
    {
        const bool branch_taken_0x26f3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F3A0u;
        // 0x26f3a4: 0x93839f98  lbu         $v1, -0x6068($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f3a0) {
            ctx->pc = 0x26F290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f290;
        }
    }
    ctx->pc = 0x26F3A8u;
label_26f3a8:
    // 0x26f3a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26f3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_26f3ac:
    // 0x26f3ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26f3acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26f3b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26f3b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26f3b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26f3b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x26F3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F3B8u;
        // 0x26f3bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F3C0u;
label_26f3c0:
    // 0x26f3c0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x26f3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26f3c4: 0x3e00008  jr          $ra
    ctx->pc = 0x26F3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F3C4u;
        // 0x26f3c8: 0xa065000d  sb          $a1, 0xD($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F3CCu;
    // 0x26f3cc: 0x0  nop
    ctx->pc = 0x26f3ccu;
    // NOP
    // 0x26f3d0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x26f3d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f3d4: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26f3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26f3d8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x26f3d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f3dc: 0x24080017  addiu       $t0, $zero, 0x17
    ctx->pc = 0x26f3dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x26f3e0: 0x24c6dfb0  addiu       $a2, $a2, -0x2050
    ctx->pc = 0x26f3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
    // 0x26f3e4: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x26f3e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_26f3e8:
    // 0x26f3e8: 0x51490003  beql        $t2, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26F3E8u;
    {
        const bool branch_taken_0x26f3e8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 9));
        if (branch_taken_0x26f3e8) {
            ctx->pc = 0x26F3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26F3E8u;
            // 0x26f3ec: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26F3F8u;
            goto label_26f3f8;
        }
    }
    ctx->pc = 0x26F3F0u;
    // 0x26f3f0: 0x148001b  divu        $zero, $t2, $t0
    ctx->pc = 0x26f3f0u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x26f3f4: 0x2810  mfhi        $a1
    ctx->pc = 0x26f3f4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_26f3f8:
    // 0x26f3f8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x26f3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26f3fc: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x26f3fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x26f400: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x26f400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26f404: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x26f404u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x26f408: 0x2d430017  sltiu       $v1, $t2, 0x17
    ctx->pc = 0x26f408u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x26f40c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x26f40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x26f410: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x26f410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x26f414: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x26F414u;
    {
        const bool branch_taken_0x26f414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F414u;
        // 0x26f418: 0xa0a4000d  sb          $a0, 0xD($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 13), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f414) {
            ctx->pc = 0x26F3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f3e8;
        }
    }
    ctx->pc = 0x26F41Cu;
    // 0x26f41c: 0x3e00008  jr          $ra
    ctx->pc = 0x26F41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F424u;
    // 0x26f424: 0x0  nop
    ctx->pc = 0x26f424u;
    // NOP
    // 0x26f428: 0x0  nop
    ctx->pc = 0x26f428u;
    // NOP
    // 0x26f42c: 0x0  nop
    ctx->pc = 0x26f42cu;
    // NOP
    // 0x26f430: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x26f430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26f434: 0x3e00008  jr          $ra
    ctx->pc = 0x26F434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F434u;
        // 0x26f438: 0x9042000c  lbu         $v0, 0xC($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F43Cu;
    // 0x26f43c: 0x0  nop
    ctx->pc = 0x26f43cu;
    // NOP
    // 0x26f440: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x26f440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26f444: 0x3e00008  jr          $ra
    ctx->pc = 0x26F444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F444u;
        // 0x26f448: 0xa065000c  sb          $a1, 0xC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F44Cu;
    // 0x26f44c: 0x0  nop
    ctx->pc = 0x26f44cu;
    // NOP
    // 0x26f450: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x26f450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26f454: 0x3e00008  jr          $ra
    ctx->pc = 0x26F454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F454u;
        // 0x26f458: 0x94420012  lhu         $v0, 0x12($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F45Cu;
    // 0x26f45c: 0x0  nop
    ctx->pc = 0x26f45cu;
    // NOP
    // 0x26f460: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x26f460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26f464: 0x3e00008  jr          $ra
    ctx->pc = 0x26F464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F464u;
        // 0x26f468: 0x94420010  lhu         $v0, 0x10($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F46Cu;
    // 0x26f46c: 0x0  nop
    ctx->pc = 0x26f46cu;
    // NOP
    // 0x26f470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26f470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26f474: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26f474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26f478: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26f478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26f47c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26f47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26f480: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26f480u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f484: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26f484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26f488: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26f488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f48c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x26f48cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f490: 0xc09bd48  jal         func_26F520
    ctx->pc = 0x26F490u;
    SET_GPR_U32(ctx, 31, 0x26F498u);
    ctx->pc = 0x26F494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F490u;
    // 0x26f494: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F520u, 0x26F490u, 0x26F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F498u;
label_26f498:
    // 0x26f498: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x26f498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x26f49c: 0xa4710010  sh          $s1, 0x10($v1)
    ctx->pc = 0x26f49cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 17));
    // 0x26f4a0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x26f4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x26f4a4: 0xa4700012  sh          $s0, 0x12($v1)
    ctx->pc = 0x26f4a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 16));
    // 0x26f4a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26f4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26f4ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26f4acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26f4b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26f4b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26f4b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26f4b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x26F4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F4B8u;
        // 0x26f4bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F4C0u;
}
