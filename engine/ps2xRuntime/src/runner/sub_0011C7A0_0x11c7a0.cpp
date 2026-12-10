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

// Function: sub_0011C7A0
// Address: 0x11c7a0 - 0x11cac0
void sub_0011C7A0_0x11c7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C7A0_0x11c7a0");
#endif

    switch (ctx->pc) {
        case 0x11c804u: goto label_11c804;
        case 0x11c83cu: goto label_11c83c;
        case 0x11c864u: goto label_11c864;
        case 0x11c8d0u: goto label_11c8d0;
        case 0x11c914u: goto label_11c914;
        case 0x11c924u: goto label_11c924;
        case 0x11c970u: goto label_11c970;
        case 0x11c9c4u: goto label_11c9c4;
        case 0x11c9ecu: goto label_11c9ec;
        case 0x11ca00u: goto label_11ca00;
        case 0x11ca28u: goto label_11ca28;
        case 0x11ca38u: goto label_11ca38;
        case 0x11ca48u: goto label_11ca48;
        case 0x11ca50u: goto label_11ca50;
        case 0x11ca60u: goto label_11ca60;
        case 0x11ca68u: goto label_11ca68;
        case 0x11ca78u: goto label_11ca78;
        case 0x11ca88u: goto label_11ca88;
        case 0x11ca90u: goto label_11ca90;
        case 0x11caa0u: goto label_11caa0;
        case 0x11cab0u: goto label_11cab0;
        default: break;
    }

    ctx->pc = 0x11c7a0u;

    // 0x11c7a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11c7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11c7a4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x11c7a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c7a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11c7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11c7ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x11c7acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c7b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11c7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11c7b4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x11c7b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c7b8: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x11c7b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c7bc: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x11c7bcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11c7c0: 0x2383f  dsra32      $a3, $v0, 0
    ctx->pc = 0x11c7c0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c7c4: 0x3c117ff0  lui         $s1, 0x7FF0
    ctx->pc = 0x11c7c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32752 << 16));
    // 0x11c7c8: 0xf11024  and         $v0, $a3, $s1
    ctx->pc = 0x11c7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 17));
    // 0x11c7cc: 0x21d03  sra         $v1, $v0, 20
    ctx->pc = 0x11c7ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 20));
    // 0x11c7d0: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x11C7D0u;
    {
        const bool branch_taken_0x11c7d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C7D0u;
        // 0x11c7d4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c7d0) {
            ctx->pc = 0x11C848u;
            goto label_11c848;
        }
    }
    ctx->pc = 0x11C7D8u;
    // 0x11c7d8: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x11c7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x11c7dc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x11c7dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c7e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11c7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11c7e4: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x11c7e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x11c7e8: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x11c7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x11c7ec: 0x50600061  beql        $v1, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x11C7ECu;
    {
        const bool branch_taken_0x11c7ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c7ec) {
            ctx->pc = 0x11C7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C7ECu;
            // 0x11c7f0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C974u;
            goto label_11c974;
        }
    }
    ctx->pc = 0x11C7F4u;
    // 0x11c7f4: 0x340586a0  ori         $a1, $zero, 0x86A0
    ctx->pc = 0x11c7f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34464);
    // 0x11c7f8: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x11c7f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x11c7fc: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11C7FCu;
    SET_GPR_U32(ctx, 31, 0x11C804u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11C7FCu, 0x11C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C804u;
label_11c804:
    // 0x11c804: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11c804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c808: 0x2383f  dsra32      $a3, $v0, 0
    ctx->pc = 0x11c808u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c80c: 0xf11824  and         $v1, $a3, $s1
    ctx->pc = 0x11c80cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 17));
    // 0x11c810: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11c810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x11c814: 0x34423cb0  ori         $v0, $v0, 0x3CB0
    ctx->pc = 0x11c814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15536);
    // 0x11c818: 0x31d03  sra         $v1, $v1, 20
    ctx->pc = 0x11c818u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 20));
    // 0x11c81c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x11c81cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11c820: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11C820u;
    {
        const bool branch_taken_0x11c820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C820u;
        // 0x11c824: 0x2463ffca  addiu       $v1, $v1, -0x36 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967242));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c820) {
            ctx->pc = 0x11C848u;
            goto label_11c848;
        }
    }
    ctx->pc = 0x11C828u;
    // 0x11c828: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x11c828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x11c82c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x11c82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c830: 0xdc457e28  ld          $a1, 0x7E28($v0)
    ctx->pc = 0x11c830u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7E28u));
    // 0x11c834: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11C834u;
    SET_GPR_U32(ctx, 31, 0x11C83Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11C834u, 0x11C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C83Cu;
label_11c83c:
    // 0x11c83c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x11C83Cu;
    {
        const bool branch_taken_0x11c83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C83Cu;
        // 0x11c840: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c83c) {
            ctx->pc = 0x11C974u;
            goto label_11c974;
        }
    }
    ctx->pc = 0x11C844u;
    // 0x11c844: 0x0  nop
    ctx->pc = 0x11c844u;
    // NOP
label_11c848:
    // 0x11c848: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x11c848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x11c84c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11C84Cu;
    {
        const bool branch_taken_0x11c84c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C84Cu;
        // 0x11c850: 0x701821  addu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c84c) {
            ctx->pc = 0x11C870u;
            goto label_11c870;
        }
    }
    ctx->pc = 0x11C854u;
    // 0x11c854: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x11c854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c858: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11c858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c85c: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x11C85Cu;
    SET_GPR_U32(ctx, 31, 0x11C864u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x11C85Cu, 0x11C864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C864u;
label_11c864:
    // 0x11c864: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x11C864u;
    {
        const bool branch_taken_0x11c864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C864u;
        // 0x11c868: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c864) {
            ctx->pc = 0x11C974u;
            goto label_11c974;
        }
    }
    ctx->pc = 0x11C86Cu;
    // 0x11c86c: 0x0  nop
    ctx->pc = 0x11c86cu;
    // NOP
label_11c870:
    // 0x11c870: 0x286207ff  slti        $v0, $v1, 0x7FF
    ctx->pc = 0x11c870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2047) ? 1 : 0);
    // 0x11c874: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11C874u;
    {
        const bool branch_taken_0x11c874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C874u;
        // 0x11c878: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c874) {
            ctx->pc = 0x11C890u;
            goto label_11c890;
        }
    }
    ctx->pc = 0x11C87Cu;
    // 0x11c87c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x11c87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c880: 0xdc507e30  ld          $s0, 0x7E30($v0)
    ctx->pc = 0x11c880u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 32304)));
    // 0x11c884: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x11C884u;
    {
        const bool branch_taken_0x11c884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c884) {
            ctx->pc = 0x11C908u;
            goto label_11c908;
        }
    }
    ctx->pc = 0x11C88Cu;
    // 0x11c88c: 0x0  nop
    ctx->pc = 0x11c88cu;
    // NOP
label_11c890:
    // 0x11c890: 0x5860000f  blezl       $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x11C890u;
    {
        const bool branch_taken_0x11c890 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x11c890) {
            ctx->pc = 0x11C894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C890u;
            // 0x11c894: 0x2862ffcb  slti        $v0, $v1, -0x35 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967243) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C8D0u;
            goto label_11c8d0;
        }
    }
    ctx->pc = 0x11C898u;
    // 0x11c898: 0x3c02800f  lui         $v0, 0x800F
    ctx->pc = 0x11c898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32783 << 16));
    // 0x11c89c: 0x32d00  sll         $a1, $v1, 20
    ctx->pc = 0x11c89cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
    // 0x11c8a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11c8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11c8a4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x11c8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x11c8a8: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x11c8a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11c8ac: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x11c8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x11c8b0: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x11c8b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c8b4: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x11c8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x11c8b8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x11c8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x11c8bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c8c0: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x11c8c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11c8c4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x11c8c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c8c8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x11C8C8u;
    {
        const bool branch_taken_0x11c8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C8C8u;
        // 0x11c8cc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c8c8) {
            ctx->pc = 0x11C974u;
            goto label_11c974;
        }
    }
    ctx->pc = 0x11C8D0u;
label_11c8d0:
    // 0x11c8d0: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x11C8D0u;
    {
        const bool branch_taken_0x11c8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c8d0) {
            ctx->pc = 0x11C8D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C8D0u;
            // 0x11c8d4: 0x24630036  addiu       $v1, $v1, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 54));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C930u;
            goto label_11c930;
        }
    }
    ctx->pc = 0x11C8D8u;
    // 0x11c8d8: 0x3402c350  ori         $v0, $zero, 0xC350
    ctx->pc = 0x11c8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
    // 0x11c8dc: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x11c8dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11c8e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11C8E0u;
    {
        const bool branch_taken_0x11c8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C8E0u;
        // 0x11c8e4: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c8e0) {
            ctx->pc = 0x11C900u;
            goto label_11c900;
        }
    }
    ctx->pc = 0x11C8E8u;
    // 0x11c8e8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x11c8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x11c8ec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x11c8ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c8f0: 0xdc507e30  ld          $s0, 0x7E30($v0)
    ctx->pc = 0x11c8f0u;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x3A7E30u));
    // 0x11c8f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11C8F4u;
    {
        const bool branch_taken_0x11c8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c8f4) {
            ctx->pc = 0x11C908u;
            goto label_11c908;
        }
    }
    ctx->pc = 0x11C8FCu;
    // 0x11c8fc: 0x0  nop
    ctx->pc = 0x11c8fcu;
    // NOP
label_11c900:
    // 0x11c900: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x11c900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c904: 0xdc507e28  ld          $s0, 0x7E28($v0)
    ctx->pc = 0x11c904u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 32296)));
label_11c908:
    // 0x11c908: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11c908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c90c: 0xc047120  jal         func_11C480
    ctx->pc = 0x11C90Cu;
    SET_GPR_U32(ctx, 31, 0x11C914u);
    ctx->pc = 0x11C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C480u, 0x11C90Cu, 0x11C914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C914u;
label_11c914:
    // 0x11c914: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11c914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c918: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11c918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c91c: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11C91Cu;
    SET_GPR_U32(ctx, 31, 0x11C924u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11C91Cu, 0x11C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C924u;
label_11c924:
    // 0x11c924: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x11C924u;
    {
        const bool branch_taken_0x11c924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C924u;
        // 0x11c928: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c924) {
            ctx->pc = 0x11C974u;
            goto label_11c974;
        }
    }
    ctx->pc = 0x11C92Cu;
    // 0x11c92c: 0x0  nop
    ctx->pc = 0x11c92cu;
    // NOP
label_11c930:
    // 0x11c930: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x11c930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c934: 0x3c02800f  lui         $v0, 0x800F
    ctx->pc = 0x11c934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32783 << 16));
    // 0x11c938: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11c938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11c93c: 0x32d00  sll         $a1, $v1, 20
    ctx->pc = 0x11c93cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
    // 0x11c940: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x11c940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x11c944: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x11c944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x11c948: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x11c948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x11c94c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x11c94cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x11c950: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x11c950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x11c954: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c958: 0x823025  or          $a2, $a0, $v0
    ctx->pc = 0x11c958u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x11c95c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x11c95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c960: 0x3405f240  ori         $a1, $zero, 0xF240
    ctx->pc = 0x11c960u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62016);
    // 0x11c964: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11c964u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11c968: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x11C968u;
    SET_GPR_U32(ctx, 31, 0x11C970u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x11C968u, 0x11C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C970u;
label_11c970:
    // 0x11c970: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11c970u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11c974:
    // 0x11c974: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11c974u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11c978: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11c978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c97c: 0x3e00008  jr          $ra
    ctx->pc = 0x11C97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C97Cu;
        // 0x11c980: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C984u;
    // 0x11c984: 0x0  nop
    ctx->pc = 0x11c984u;
    // NOP
    // 0x11c988: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11c988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11c98c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11c98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c990: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x11c990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c994: 0x2303f  dsra32      $a2, $v0, 0
    ctx->pc = 0x11c994u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c998: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x11c998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x11c99c: 0x3c023fe9  lui         $v0, 0x3FE9
    ctx->pc = 0x11c99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16361 << 16));
    // 0x11c9a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11c9a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11c9a4: 0x344221fb  ori         $v0, $v0, 0x21FB
    ctx->pc = 0x11c9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8699);
    // 0x11c9a8: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x11c9a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11c9ac: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x11c9acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11c9b0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11C9B0u;
    {
        const bool branch_taken_0x11c9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C9B0u;
        // 0x11c9b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c9b0) {
            ctx->pc = 0x11C9D0u;
            goto label_11c9d0;
        }
    }
    ctx->pc = 0x11C9B8u;
    // 0x11c9b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11c9b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c9bc: 0xc046d40  jal         func_11B500
    ctx->pc = 0x11C9BCu;
    SET_GPR_U32(ctx, 31, 0x11C9C4u);
    ctx->pc = 0x11C9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C9BCu;
    // 0x11c9c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B500u, 0x11C9BCu, 0x11C9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C9C4u;
label_11c9c4:
    // 0x11c9c4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x11C9C4u;
    {
        const bool branch_taken_0x11c9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C9C4u;
        // 0x11c9c8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c9c4) {
            ctx->pc = 0x11CAB4u;
            goto label_11cab4;
        }
    }
    ctx->pc = 0x11C9CCu;
    // 0x11c9cc: 0x0  nop
    ctx->pc = 0x11c9ccu;
    // NOP
label_11c9d0:
    // 0x11c9d0: 0x3c027fef  lui         $v0, 0x7FEF
    ctx->pc = 0x11c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32751 << 16));
    // 0x11c9d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11c9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11c9d8: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x11c9d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11c9dc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11C9DCu;
    {
        const bool branch_taken_0x11c9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c9dc) {
            ctx->pc = 0x11C9F8u;
            goto label_11c9f8;
        }
    }
    ctx->pc = 0x11C9E4u;
    // 0x11c9e4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11C9E4u;
    SET_GPR_U32(ctx, 31, 0x11C9ECu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11C9E4u, 0x11C9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C9ECu;
label_11c9ec:
    // 0x11c9ec: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x11C9ECu;
    {
        const bool branch_taken_0x11c9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C9ECu;
        // 0x11c9f0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c9ec) {
            ctx->pc = 0x11CAB4u;
            goto label_11cab4;
        }
    }
    ctx->pc = 0x11C9F4u;
    // 0x11c9f4: 0x0  nop
    ctx->pc = 0x11c9f4u;
    // NOP
label_11c9f8:
    // 0x11c9f8: 0xc046098  jal         func_118260
    ctx->pc = 0x11C9F8u;
    SET_GPR_U32(ctx, 31, 0x11CA00u);
    ctx->pc = 0x11C9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C9F8u;
    // 0x11c9fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118260u, 0x11C9F8u, 0x11CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA00u;
label_11ca00:
    // 0x11ca00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11ca00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ca04: 0x30440003  andi        $a0, $v0, 0x3
    ctx->pc = 0x11ca04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x11ca08: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x11CA08u;
    {
        const bool branch_taken_0x11ca08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x11CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA08u;
        // 0x11ca0c: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca08) {
            ctx->pc = 0x11CA50u;
            goto label_11ca50;
        }
    }
    ctx->pc = 0x11CA10u;
    // 0x11ca10: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CA10u;
    {
        const bool branch_taken_0x11ca10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ca10) {
            ctx->pc = 0x11CA14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CA10u;
            // 0x11ca14: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CA28u;
            goto label_11ca28;
        }
    }
    ctx->pc = 0x11CA18u;
    // 0x11ca18: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11CA18u;
    {
        const bool branch_taken_0x11ca18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ca18) {
            ctx->pc = 0x11CA38u;
            goto label_11ca38;
        }
    }
    ctx->pc = 0x11CA20u;
    // 0x11ca20: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x11CA20u;
    {
        const bool branch_taken_0x11ca20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ca20) {
            ctx->pc = 0x11CA90u;
            goto label_11ca90;
        }
    }
    ctx->pc = 0x11CA28u;
label_11ca28:
    // 0x11ca28: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x11CA28u;
    {
        const bool branch_taken_0x11ca28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x11ca28) {
            ctx->pc = 0x11CA68u;
            goto label_11ca68;
        }
    }
    ctx->pc = 0x11CA30u;
    // 0x11ca30: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x11CA30u;
    {
        const bool branch_taken_0x11ca30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ca30) {
            ctx->pc = 0x11CA90u;
            goto label_11ca90;
        }
    }
    ctx->pc = 0x11CA38u;
label_11ca38:
    // 0x11ca38: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x11ca38u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ca3c: 0xdfa50008  ld          $a1, 0x8($sp)
    ctx->pc = 0x11ca3cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11ca40: 0xc046d40  jal         func_11B500
    ctx->pc = 0x11CA40u;
    SET_GPR_U32(ctx, 31, 0x11CA48u);
    ctx->pc = 0x11CA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CA40u;
    // 0x11ca44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B500u, 0x11CA40u, 0x11CA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA48u;
label_11ca48:
    // 0x11ca48: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x11CA48u;
    {
        const bool branch_taken_0x11ca48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA48u;
        // 0x11ca4c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca48) {
            ctx->pc = 0x11CAB4u;
            goto label_11cab4;
        }
    }
    ctx->pc = 0x11CA50u;
label_11ca50:
    // 0x11ca50: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x11ca50u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ca54: 0xdfa50008  ld          $a1, 0x8($sp)
    ctx->pc = 0x11ca54u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11ca58: 0xc0469b6  jal         func_11A6D8
    ctx->pc = 0x11CA58u;
    SET_GPR_U32(ctx, 31, 0x11CA60u);
    ctx->pc = 0x11A6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A6D8u, 0x11CA58u, 0x11CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA60u;
label_11ca60:
    // 0x11ca60: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x11CA60u;
    {
        const bool branch_taken_0x11ca60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA60u;
        // 0x11ca64: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca60) {
            ctx->pc = 0x11CAB4u;
            goto label_11cab4;
        }
    }
    ctx->pc = 0x11CA68u;
label_11ca68:
    // 0x11ca68: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x11ca68u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ca6c: 0xdfa50008  ld          $a1, 0x8($sp)
    ctx->pc = 0x11ca6cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11ca70: 0xc046d40  jal         func_11B500
    ctx->pc = 0x11CA70u;
    SET_GPR_U32(ctx, 31, 0x11CA78u);
    ctx->pc = 0x11CA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CA70u;
    // 0x11ca74: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B500u, 0x11CA70u, 0x11CA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA78u;
label_11ca78:
    // 0x11ca78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11ca78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ca7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11ca7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ca80: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11CA80u;
    SET_GPR_U32(ctx, 31, 0x11CA88u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11CA80u, 0x11CA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA88u;
label_11ca88:
    // 0x11ca88: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11CA88u;
    {
        const bool branch_taken_0x11ca88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA88u;
        // 0x11ca8c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca88) {
            ctx->pc = 0x11CAB4u;
            goto label_11cab4;
        }
    }
    ctx->pc = 0x11CA90u;
label_11ca90:
    // 0x11ca90: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x11ca90u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ca94: 0xdfa50008  ld          $a1, 0x8($sp)
    ctx->pc = 0x11ca94u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11ca98: 0xc0469b6  jal         func_11A6D8
    ctx->pc = 0x11CA98u;
    SET_GPR_U32(ctx, 31, 0x11CAA0u);
    ctx->pc = 0x11A6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A6D8u, 0x11CA98u, 0x11CAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CAA0u;
label_11caa0:
    // 0x11caa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11caa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11caa4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11caa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11caa8: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11CAA8u;
    SET_GPR_U32(ctx, 31, 0x11CAB0u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11CAA8u, 0x11CAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CAB0u;
label_11cab0:
    // 0x11cab0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11cab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_11cab4:
    // 0x11cab4: 0x3e00008  jr          $ra
    ctx->pc = 0x11CAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CAB4u;
        // 0x11cab8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CABCu;
    // 0x11cabc: 0x0  nop
    ctx->pc = 0x11cabcu;
    // NOP
    ctx->pc = 0x11cac0u;
}
