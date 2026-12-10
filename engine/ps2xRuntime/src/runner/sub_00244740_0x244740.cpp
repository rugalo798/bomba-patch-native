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

// Function: sub_00244740
// Address: 0x244740 - 0x244840
void sub_00244740_0x244740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244740_0x244740");
#endif

    switch (ctx->pc) {
        case 0x244758u: goto label_244758;
        case 0x244764u: goto label_244764;
        case 0x24478cu: goto label_24478c;
        case 0x2447b0u: goto label_2447b0;
        case 0x2447c0u: goto label_2447c0;
        case 0x2447d8u: goto label_2447d8;
        case 0x2447f8u: goto label_2447f8;
        case 0x244818u: goto label_244818;
        case 0x244824u: goto label_244824;
        default: break;
    }

    ctx->pc = 0x244740u;

    // 0x244740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x244740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x244744: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x244744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x244748: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x244748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24474c: 0x34440040  ori         $a0, $v0, 0x40
    ctx->pc = 0x24474cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x244750: 0xc053d14  jal         func_14F450
    ctx->pc = 0x244750u;
    SET_GPR_U32(ctx, 31, 0x244758u);
    ctx->pc = 0x244754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244750u;
    // 0x244754: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x244750u, 0x244758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244758u;
label_244758:
    // 0x244758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x244758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24475c: 0xc091d34  jal         func_2474D0
    ctx->pc = 0x24475Cu;
    SET_GPR_U32(ctx, 31, 0x244764u);
    ctx->pc = 0x244760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24475Cu;
    // 0x244760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474D0u, 0x24475Cu, 0x244764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244764u;
label_244764:
    // 0x244764: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x244764u;
    {
        const bool branch_taken_0x244764 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x244768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244764u;
        // 0x244768: 0x3203003f  andi        $v1, $s0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x244764) {
            ctx->pc = 0x244778u;
            goto label_244778;
        }
    }
    ctx->pc = 0x24476Cu;
    // 0x24476c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x24476Cu;
    {
        const bool branch_taken_0x24476c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24476c) {
            ctx->pc = 0x244778u;
            goto label_244778;
        }
    }
    ctx->pc = 0x244774u;
    // 0x244774: 0x2463ffc0  addiu       $v1, $v1, -0x40
    ctx->pc = 0x244774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
label_244778:
    // 0x244778: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x244778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x24477c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x24477cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244780: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x244780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x244784: 0xc091d3c  jal         func_2474F0
    ctx->pc = 0x244784u;
    SET_GPR_U32(ctx, 31, 0x24478Cu);
    ctx->pc = 0x244788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244784u;
    // 0x244788: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474F0u, 0x244784u, 0x24478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24478Cu;
label_24478c:
    // 0x24478c: 0x3c01000e  lui         $at, 0xE
    ctx->pc = 0x24478cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14 << 16));
    // 0x244790: 0x34212000  ori         $at, $at, 0x2000
    ctx->pc = 0x244790u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8192);
    // 0x244794: 0x2011821  addu        $v1, $s0, $at
    ctx->pc = 0x244794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x244798: 0x3c01000f  lui         $at, 0xF
    ctx->pc = 0x244798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15 << 16));
    // 0x24479c: 0xaf839e30  sw          $v1, -0x61D0($gp)
    ctx->pc = 0x24479cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942256), GPR_U32(ctx, 3));
    // 0x2447a0: 0x34211000  ori         $at, $at, 0x1000
    ctx->pc = 0x2447a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4096);
    // 0x2447a4: 0x2011021  addu        $v0, $s0, $at
    ctx->pc = 0x2447a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x2447a8: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x2447A8u;
    SET_GPR_U32(ctx, 31, 0x2447B0u);
    ctx->pc = 0x2447ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2447A8u;
    // 0x2447ac: 0xaf829e2c  sw          $v0, -0x61D4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942252), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x2447A8u, 0x2447B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447B0u;
label_2447b0:
    // 0x2447b0: 0x8f859e30  lw          $a1, -0x61D0($gp)
    ctx->pc = 0x2447b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942256)));
    // 0x2447b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2447b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2447b8: 0xc0580a4  jal         func_160290
    ctx->pc = 0x2447B8u;
    SET_GPR_U32(ctx, 31, 0x2447C0u);
    ctx->pc = 0x2447BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2447B8u;
    // 0x2447bc: 0x3406e124  ori         $a2, $zero, 0xE124 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57636);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160290u, 0x2447B8u, 0x2447C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447C0u;
label_2447c0:
    // 0x2447c0: 0x8f859e2c  lw          $a1, -0x61D4($gp)
    ctx->pc = 0x2447c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942252)));
    // 0x2447c4: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2447c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2447c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2447c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2447cc: 0xac622d30  sw          $v0, 0x2D30($v1)
    ctx->pc = 0x2447ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x562D30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D30u, _value); } while (0);
    // 0x2447d0: 0xc0580a4  jal         func_160290
    ctx->pc = 0x2447D0u;
    SET_GPR_U32(ctx, 31, 0x2447D8u);
    ctx->pc = 0x2447D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2447D0u;
    // 0x2447d4: 0x3406e124  ori         $a2, $zero, 0xE124 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57636);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160290u, 0x2447D0u, 0x2447D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447D8u;
label_2447d8:
    // 0x2447d8: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2447d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2447dc: 0x3c050054  lui         $a1, 0x54
    ctx->pc = 0x2447dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)84 << 16));
    // 0x2447e0: 0xac622d38  sw          $v0, 0x2D38($v1)
    ctx->pc = 0x2447e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x562D38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D38u, _value); } while (0);
    // 0x2447e4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2447e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2447e8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x2447e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x2447ec: 0x24a5fb40  addiu       $a1, $a1, -0x4C0
    ctx->pc = 0x2447ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966080));
    // 0x2447f0: 0xc0580a4  jal         func_160290
    ctx->pc = 0x2447F0u;
    SET_GPR_U32(ctx, 31, 0x2447F8u);
    ctx->pc = 0x2447F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2447F0u;
    // 0x2447f4: 0x344631e4  ori         $a2, $v0, 0x31E4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12772);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160290u, 0x2447F0u, 0x2447F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447F8u;
label_2447f8:
    // 0x2447f8: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2447f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2447fc: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x2447fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x244800: 0xac622d34  sw          $v0, 0x2D34($v1)
    ctx->pc = 0x244800u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x562D34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D34u, _value); } while (0);
    // 0x244804: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x244804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x244808: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x244808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x24480c: 0x24a5c940  addiu       $a1, $a1, -0x36C0
    ctx->pc = 0x24480cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953280));
    // 0x244810: 0xc0580a4  jal         func_160290
    ctx->pc = 0x244810u;
    SET_GPR_U32(ctx, 31, 0x244818u);
    ctx->pc = 0x244814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244810u;
    // 0x244814: 0x344631e4  ori         $a2, $v0, 0x31E4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12772);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160290u, 0x244810u, 0x244818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244818u;
label_244818:
    // 0x244818: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x244818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x24481c: 0xc054378  jal         func_150DE0
    ctx->pc = 0x24481Cu;
    SET_GPR_U32(ctx, 31, 0x244824u);
    ctx->pc = 0x244820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24481Cu;
    // 0x244820: 0xac622d3c  sw          $v0, 0x2D3C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 11580), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x24481Cu, 0x244824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244824u;
label_244824:
    // 0x244824: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x244824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244828: 0xaf839e28  sw          $v1, -0x61D8($gp)
    ctx->pc = 0x244828u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942248), GPR_U32(ctx, 3));
    // 0x24482c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24482cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244830: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x244830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244834: 0x3e00008  jr          $ra
    ctx->pc = 0x244834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244834u;
        // 0x244838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24483Cu;
    // 0x24483c: 0x0  nop
    ctx->pc = 0x24483cu;
    // NOP
    ctx->pc = 0x244840u;
}
