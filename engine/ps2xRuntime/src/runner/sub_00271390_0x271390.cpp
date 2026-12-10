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

// Function: sub_00271390
// Address: 0x271390 - 0x2715b0
void sub_00271390_0x271390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271390_0x271390");
#endif

    switch (ctx->pc) {
        case 0x2713b8u: goto label_2713b8;
        case 0x271404u: goto label_271404;
        case 0x271408u: goto label_271408;
        case 0x27142cu: goto label_27142c;
        case 0x27143cu: goto label_27143c;
        case 0x271504u: goto label_271504;
        case 0x271574u: goto label_271574;
        case 0x27157cu: goto label_27157c;
        case 0x27158cu: goto label_27158c;
        case 0x2715a0u: goto label_2715a0;
        default: break;
    }

    ctx->pc = 0x271390u;

    // 0x271390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x271390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x271394: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x271394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x271398: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x271398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27139c: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x27139cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2713a0: 0x1060007f  beqz        $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x2713A0u;
    {
        const bool branch_taken_0x2713a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2713a0) {
            ctx->pc = 0x2715A0u;
            goto label_2715a0;
        }
    }
    ctx->pc = 0x2713A8u;
    // 0x2713a8: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x2713a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2713ac: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2713acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x2713b0: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x2713B0u;
    SET_GPR_U32(ctx, 31, 0x2713B8u);
    ctx->pc = 0x2713B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2713B0u;
    // 0x2713b4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x2713B0u, 0x2713B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2713B8u;
label_2713b8:
    // 0x2713b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2713b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2713bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2713bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2713c0: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x2713c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2713c4: 0x1020005a  beqz        $at, . + 4 + (0x5A << 2)
    ctx->pc = 0x2713C4u;
    {
        const bool branch_taken_0x2713c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2713C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2713C4u;
        // 0x2713c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2713c4) {
            ctx->pc = 0x271530u;
            goto label_271530;
        }
    }
    ctx->pc = 0x2713CCu;
    // 0x2713cc: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x2713ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2713d0: 0x14200047  bnez        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x2713D0u;
    {
        const bool branch_taken_0x2713d0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2713D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2713D0u;
        // 0x2713d4: 0x2483fff8  addiu       $v1, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2713d0) {
            ctx->pc = 0x2714F0u;
            goto label_2714f0;
        }
    }
    ctx->pc = 0x2713D8u;
    // 0x2713d8: 0x80082a  slt         $at, $a0, $zero
    ctx->pc = 0x2713d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2713dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2713dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2713e0: 0x14200066  bnez        $at, . + 4 + (0x66 << 2)
    ctx->pc = 0x2713E0u;
    {
        const bool branch_taken_0x2713e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2713E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2713E0u;
        // 0x2713e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2713e0) {
            ctx->pc = 0x27157Cu;
            goto label_27157c;
        }
    }
    ctx->pc = 0x2713E8u;
    // 0x2713e8: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x2713e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x2713ec: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x2713ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x2713f0: 0x81082a  slt         $at, $a0, $at
    ctx->pc = 0x2713f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2713f4: 0x10200061  beqz        $at, . + 4 + (0x61 << 2)
    ctx->pc = 0x2713F4u;
    {
        const bool branch_taken_0x2713f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2713f4) {
            ctx->pc = 0x27157Cu;
            goto label_27157c;
        }
    }
    ctx->pc = 0x2713FCu;
    // 0x2713fc: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x2713FCu;
    {
        const bool branch_taken_0x2713fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2713FCu;
        // 0x271400: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2713fc) {
            ctx->pc = 0x27157Cu;
            goto label_27157c;
        }
    }
    ctx->pc = 0x271404u;
label_271404:
    // 0x271404: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x271404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
label_271408:
    // 0x271408: 0x852824  and         $a1, $a0, $a1
    ctx->pc = 0x271408u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x27140c: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x27140Cu;
    {
        const bool branch_taken_0x27140c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x271410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27140Cu;
        // 0x271410: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27140c) {
            ctx->pc = 0x271420u;
            goto label_271420;
        }
    }
    ctx->pc = 0x271414u;
    // 0x271414: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x271414u;
    {
        const bool branch_taken_0x271414 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x271414) {
            ctx->pc = 0x271420u;
            goto label_271420;
        }
    }
    ctx->pc = 0x27141Cu;
    // 0x27141c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x27141cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_271420:
    // 0x271420: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x271420u;
    {
        const bool branch_taken_0x271420 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x271420) {
            ctx->pc = 0x27142Cu;
            goto label_27142c;
        }
    }
    ctx->pc = 0x271428u;
    // 0x271428: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x271428u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27142c:
    // 0x27142c: 0x11000030  beqz        $t0, . + 4 + (0x30 << 2)
    ctx->pc = 0x27142Cu;
    {
        const bool branch_taken_0x27142c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x27142c) {
            ctx->pc = 0x2714F0u;
            goto label_2714f0;
        }
    }
    ctx->pc = 0x271434u;
    // 0x271434: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x271434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271438: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x271438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_27143c:
    // 0x27143c: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x27143cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x271440: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x271440u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x271444: 0xe3402a  slt         $t0, $a3, $v1
    ctx->pc = 0x271444u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x271448: 0x8d290004  lw          $t1, 0x4($t1)
    ctx->pc = 0x271448u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x27144c: 0x1264821  addu        $t1, $t1, $a2
    ctx->pc = 0x27144cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x271450: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x271450u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x271454: 0xaca90008  sw          $t1, 0x8($a1)
    ctx->pc = 0x271454u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 9));
    // 0x271458: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x271458u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x27145c: 0x8d290004  lw          $t1, 0x4($t1)
    ctx->pc = 0x27145cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x271460: 0x1264821  addu        $t1, $t1, $a2
    ctx->pc = 0x271460u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x271464: 0x8d290004  lw          $t1, 0x4($t1)
    ctx->pc = 0x271464u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x271468: 0xaca9000c  sw          $t1, 0xC($a1)
    ctx->pc = 0x271468u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 9));
    // 0x27146c: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x27146cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x271470: 0x8d290004  lw          $t1, 0x4($t1)
    ctx->pc = 0x271470u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x271474: 0x1264821  addu        $t1, $t1, $a2
    ctx->pc = 0x271474u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x271478: 0x8d290008  lw          $t1, 0x8($t1)
    ctx->pc = 0x271478u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x27147c: 0xaca90010  sw          $t1, 0x10($a1)
    ctx->pc = 0x27147cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 9));
    // 0x271480: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x271480u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x271484: 0x8d290004  lw          $t1, 0x4($t1)
    ctx->pc = 0x271484u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x271488: 0x1264821  addu        $t1, $t1, $a2
    ctx->pc = 0x271488u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x27148c: 0x8d29000c  lw          $t1, 0xC($t1)
    ctx->pc = 0x27148cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x271490: 0xaca90014  sw          $t1, 0x14($a1)
    ctx->pc = 0x271490u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 9));
    // 0x271494: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x271494u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x271498: 0x8d290004  lw          $t1, 0x4($t1)
    ctx->pc = 0x271498u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x27149c: 0x1264821  addu        $t1, $t1, $a2
    ctx->pc = 0x27149cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x2714a0: 0x8d290010  lw          $t1, 0x10($t1)
    ctx->pc = 0x2714a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x2714a4: 0xaca90018  sw          $t1, 0x18($a1)
    ctx->pc = 0x2714a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 9));
    // 0x2714a8: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x2714a8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2714ac: 0x8d290004  lw          $t1, 0x4($t1)
    ctx->pc = 0x2714acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2714b0: 0x1264821  addu        $t1, $t1, $a2
    ctx->pc = 0x2714b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x2714b4: 0x8d290014  lw          $t1, 0x14($t1)
    ctx->pc = 0x2714b4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x2714b8: 0xaca9001c  sw          $t1, 0x1C($a1)
    ctx->pc = 0x2714b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 9));
    // 0x2714bc: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x2714bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2714c0: 0x8d290004  lw          $t1, 0x4($t1)
    ctx->pc = 0x2714c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2714c4: 0x1264821  addu        $t1, $t1, $a2
    ctx->pc = 0x2714c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x2714c8: 0x8d290018  lw          $t1, 0x18($t1)
    ctx->pc = 0x2714c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x2714cc: 0xaca90020  sw          $t1, 0x20($a1)
    ctx->pc = 0x2714ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 9));
    // 0x2714d0: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x2714d0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2714d4: 0x8d290004  lw          $t1, 0x4($t1)
    ctx->pc = 0x2714d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2714d8: 0x1264821  addu        $t1, $t1, $a2
    ctx->pc = 0x2714d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x2714dc: 0x8d29001c  lw          $t1, 0x1C($t1)
    ctx->pc = 0x2714dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x2714e0: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x2714e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x2714e4: 0xaca90024  sw          $t1, 0x24($a1)
    ctx->pc = 0x2714e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 9));
    // 0x2714e8: 0x1500ffd4  bnez        $t0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x2714E8u;
    {
        const bool branch_taken_0x2714e8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x2714ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2714E8u;
        // 0x2714ec: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2714e8) {
            ctx->pc = 0x27143Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27143c;
        }
    }
    ctx->pc = 0x2714F0u;
label_2714f0:
    // 0x2714f0: 0xe4082a  slt         $at, $a3, $a0
    ctx->pc = 0x2714f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2714f4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2714F4u;
    {
        const bool branch_taken_0x2714f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2714f4) {
            ctx->pc = 0x271530u;
            goto label_271530;
        }
    }
    ctx->pc = 0x2714FCu;
    // 0x2714fc: 0x74080  sll         $t0, $a3, 2
    ctx->pc = 0x2714fcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x271500: 0x2083021  addu        $a2, $s0, $t0
    ctx->pc = 0x271500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
label_271504:
    // 0x271504: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x271504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x271508: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x271508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x27150c: 0xe4182a  slt         $v1, $a3, $a0
    ctx->pc = 0x27150cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x271510: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x271510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x271514: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x271514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x271518: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x271518u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x27151c: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x27151cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x271520: 0xacc50008  sw          $a1, 0x8($a2)
    ctx->pc = 0x271520u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 5));
    // 0x271524: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x271524u;
    {
        const bool branch_taken_0x271524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x271528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271524u;
        // 0x271528: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271524) {
            ctx->pc = 0x271504u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271504;
        }
    }
    ctx->pc = 0x27152Cu;
    // 0x27152c: 0x0  nop
    ctx->pc = 0x27152cu;
    // NOP
label_271530:
    // 0x271530: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x271530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x271534: 0x2463f5f0  addiu       $v1, $v1, -0xA10
    ctx->pc = 0x271534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964720));
    // 0x271538: 0x2032023  subu        $a0, $s0, $v1
    ctx->pc = 0x271538u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x27153c: 0x3c03e6c2  lui         $v1, 0xE6C2
    ctx->pc = 0x27153cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59074 << 16));
    // 0x271540: 0x3463b449  ori         $v1, $v1, 0xB449
    ctx->pc = 0x271540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46153);
    // 0x271544: 0x640019  multu       $v1, $a0
    ctx->pc = 0x271544u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x271548: 0x2010  mfhi        $a0
    ctx->pc = 0x271548u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x27154c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x27154cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x271550: 0x42242  srl         $a0, $a0, 9
    ctx->pc = 0x271550u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 9));
    // 0x271554: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x271554u;
    {
        const bool branch_taken_0x271554 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x271554) {
            ctx->pc = 0x27158Cu;
            goto label_27158c;
        }
    }
    ctx->pc = 0x27155Cu;
    // 0x27155c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x27155cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x271560: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x271560u;
    {
        const bool branch_taken_0x271560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x271560) {
            ctx->pc = 0x27158Cu;
            goto label_27158c;
        }
    }
    ctx->pc = 0x271568u;
    // 0x271568: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x271568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x27156c: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x27156Cu;
    {
        const bool branch_taken_0x27156c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x27156c) {
            ctx->pc = 0x27158Cu;
            goto label_27158c;
        }
    }
    ctx->pc = 0x271574u;
label_271574:
    // 0x271574: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x271574u;
    {
        const bool branch_taken_0x271574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271574u;
        // 0x271578: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271574) {
            ctx->pc = 0x2715A4u;
            goto label_2715a4;
        }
    }
    ctx->pc = 0x27157Cu;
label_27157c:
    // 0x27157c: 0x10a0ffab  beqz        $a1, . + 4 + (-0x55 << 2)
    ctx->pc = 0x27157Cu;
    {
        const bool branch_taken_0x27157c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x27157c) {
            ctx->pc = 0x27142Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27142c;
        }
    }
    ctx->pc = 0x271584u;
    // 0x271584: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x271584u;
    {
        const bool branch_taken_0x271584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271584u;
        // 0x271588: 0x3c058000  lui         $a1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271584) {
            ctx->pc = 0x271408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271408;
        }
    }
    ctx->pc = 0x27158Cu;
label_27158c:
    // 0x27158c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x27158cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x271590: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x271590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x271594: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x271594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x271598: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x271598u;
    {
        const bool branch_taken_0x271598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271598u;
        // 0x27159c: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271598) {
            ctx->pc = 0x271574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271574;
        }
    }
    ctx->pc = 0x2715A0u;
label_2715a0:
    // 0x2715a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2715a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2715a4:
    // 0x2715a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2715a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2715a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2715A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2715ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2715A8u;
        // 0x2715ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2715A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2715B0u;
}
