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

// Function: sub_00199420
// Address: 0x199420 - 0x199570
void sub_00199420_0x199420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199420_0x199420");
#endif

    switch (ctx->pc) {
        case 0x19946cu: goto label_19946c;
        case 0x1994a0u: goto label_1994a0;
        case 0x1994a8u: goto label_1994a8;
        case 0x1994c0u: goto label_1994c0;
        case 0x1994d8u: goto label_1994d8;
        case 0x1994e4u: goto label_1994e4;
        case 0x19951cu: goto label_19951c;
        case 0x199534u: goto label_199534;
        default: break;
    }

    ctx->pc = 0x199420u;

    // 0x199420: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x199420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x199424: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199428: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x199428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x19942c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19942cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x199430: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x199430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x199434: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x199434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x199438: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x199438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19943c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19943cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199440: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x199440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x199444: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x199444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x199448: 0x9043f9c3  lbu         $v1, -0x63D($v0)
    ctx->pc = 0x199448u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C3u));
    // 0x19944c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19944cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199450: 0x3075000f  andi        $s5, $v1, 0xF
    ctx->pc = 0x199450u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x199454: 0x9042f9c4  lbu         $v0, -0x63C($v0)
    ctx->pc = 0x199454u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C4u));
    // 0x199458: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x199458u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x19945c: 0x3072000f  andi        $s2, $v1, 0xF
    ctx->pc = 0x19945cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x199460: 0x3051000f  andi        $s1, $v0, 0xF
    ctx->pc = 0x199460u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x199464: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x199464u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x199468: 0x3050000f  andi        $s0, $v0, 0xF
    ctx->pc = 0x199468u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_19946c:
    // 0x19946c: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x19946Cu;
    {
        const bool branch_taken_0x19946c = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x199470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19946Cu;
        // 0x199470: 0x131843  sra         $v1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19946c) {
            ctx->pc = 0x19947Cu;
            goto label_19947c;
        }
    }
    ctx->pc = 0x199474u;
    // 0x199474: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x199474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x199478: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x199478u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_19947c:
    // 0x19947c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x199480: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x199480u;
    {
        const bool branch_taken_0x199480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x199480) {
            ctx->pc = 0x1994A8u;
            goto label_1994a8;
        }
    }
    ctx->pc = 0x199488u;
    // 0x199488: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19948c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19948cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199490: 0x9047f9cb  lbu         $a3, -0x635($v0)
    ctx->pc = 0x199490u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x4FF9CBu));
    // 0x199494: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x199494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199498: 0xc06655c  jal         func_199570
    ctx->pc = 0x199498u;
    SET_GPR_U32(ctx, 31, 0x1994A0u);
    ctx->pc = 0x19949Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199498u;
    // 0x19949c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199570u, 0x199498u, 0x1994A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1994A0u;
label_1994a0:
    // 0x1994a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1994A0u;
    {
        const bool branch_taken_0x1994a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1994a0) {
            ctx->pc = 0x1994C0u;
            goto label_1994c0;
        }
    }
    ctx->pc = 0x1994A8u;
label_1994a8:
    // 0x1994a8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1994a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1994ac: 0x9047f9ca  lbu         $a3, -0x636($v0)
    ctx->pc = 0x1994acu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x4FF9CAu));
    // 0x1994b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1994b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1994b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1994b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1994b8: 0xc06655c  jal         func_199570
    ctx->pc = 0x1994B8u;
    SET_GPR_U32(ctx, 31, 0x1994C0u);
    ctx->pc = 0x1994BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1994B8u;
    // 0x1994bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199570u, 0x1994B8u, 0x1994C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1994C0u;
label_1994c0:
    // 0x1994c0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1994c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1994c4: 0x2a610008  slti        $at, $s3, 0x8
    ctx->pc = 0x1994c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1994c8: 0x1420ffe8  bnez        $at, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1994C8u;
    {
        const bool branch_taken_0x1994c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1994c8) {
            ctx->pc = 0x19946Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19946c;
        }
    }
    ctx->pc = 0x1994D0u;
    // 0x1994d0: 0xc050250  jal         func_140940
    ctx->pc = 0x1994D0u;
    SET_GPR_U32(ctx, 31, 0x1994D8u);
    ctx->pc = 0x1994D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1994D0u;
    // 0x1994d4: 0x24042b03  addiu       $a0, $zero, 0x2B03 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1994D0u, 0x1994D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1994D8u;
label_1994d8:
    // 0x1994d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1994d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1994dc: 0xc050250  jal         func_140940
    ctx->pc = 0x1994DCu;
    SET_GPR_U32(ctx, 31, 0x1994E4u);
    ctx->pc = 0x1994E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1994DCu;
    // 0x1994e0: 0x24042925  addiu       $a0, $zero, 0x2925 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10533));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1994DCu, 0x1994E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1994E4u;
label_1994e4:
    // 0x1994e4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1994e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1994e8: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x1994e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1994ec: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x1994ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1994f0: 0x152100  sll         $a0, $s5, 4
    ctx->pc = 0x1994f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x1994f4: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x1994f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x1994f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1994f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1994fc: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x1994fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x199500: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x199500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x199504: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x199504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x199508: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x199508u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x19950c: 0xafa40078  sw          $a0, 0x78($sp)
    ctx->pc = 0x19950cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
    // 0x199510: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x199510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199514: 0xafa3007c  sw          $v1, 0x7C($sp)
    ctx->pc = 0x199514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 3));
    // 0x199518: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x199518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
label_19951c:
    // 0x19951c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x19951cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x199520: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x199520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199524: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x199524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199528: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x199528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19952c: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x19952Cu;
    SET_GPR_U32(ctx, 31, 0x199534u);
    ctx->pc = 0x199530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19952Cu;
    // 0x199530: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x19952Cu, 0x199534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199534u;
label_199534:
    // 0x199534: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x199534u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x199538: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x199538u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x19953c: 0x2a430006  slti        $v1, $s2, 0x6
    ctx->pc = 0x19953cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x199540: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x199540u;
    {
        const bool branch_taken_0x199540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x199544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199540u;
        // 0x199544: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199540) {
            ctx->pc = 0x19951Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19951c;
        }
    }
    ctx->pc = 0x199548u;
    // 0x199548: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x199548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19954c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19954cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x199550: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x199550u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x199554: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x199554u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x199558: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x199558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19955c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19955cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199560: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199564: 0x3e00008  jr          $ra
    ctx->pc = 0x199564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199564u;
        // 0x199568: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19956Cu;
    // 0x19956c: 0x0  nop
    ctx->pc = 0x19956cu;
    // NOP
    ctx->pc = 0x199570u;
}
