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

// Function: sub_002525C0
// Address: 0x2525c0 - 0x2526b0
void sub_002525C0_0x2525c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002525C0_0x2525c0");
#endif

    switch (ctx->pc) {
        case 0x2525e0u: goto label_2525e0;
        case 0x252620u: goto label_252620;
        case 0x25265cu: goto label_25265c;
        case 0x252668u: goto label_252668;
        case 0x252670u: goto label_252670;
        case 0x252688u: goto label_252688;
        case 0x252690u: goto label_252690;
        case 0x252698u: goto label_252698;
        default: break;
    }

    ctx->pc = 0x2525c0u;

    // 0x2525c0: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2525c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2525c4: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x2525c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2525c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2525c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2525cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2525ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2525d0: 0x2442c9fc  addiu       $v0, $v0, -0x3604
    ctx->pc = 0x2525d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953468));
    // 0x2525d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2525d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2525d8: 0x80797b8  j           func_1E5EE0
    ctx->pc = 0x2525D8u;
    ctx->pc = 0x2525DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2525D8u;
    // 0x2525dc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    sub_001E5EE0_0x1e5ee0(rdram, ctx, runtime); return;
    ctx->pc = 0x2525E0u;
label_2525e0:
    // 0x2525e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2525e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2525e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2525e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2525e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2525e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2525ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2525ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2525f0: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x2525f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2525f4: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x2525f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2525f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2525f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2525fc: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x2525fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x252600: 0x2463c9e0  addiu       $v1, $v1, -0x3620
    ctx->pc = 0x252600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953440));
    // 0x252604: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x252604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x252608: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x252608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x25260c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x25260cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x252610: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x252610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x252614: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x252614u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x252618: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x252618u;
    {
        const bool branch_taken_0x252618 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252618u;
        // 0x25261c: 0x24a6001c  addiu       $a2, $a1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252618) {
            ctx->pc = 0x25263Cu;
            goto label_25263c;
        }
    }
    ctx->pc = 0x252620u;
label_252620:
    // 0x252620: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x252620u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x252624: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x252624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x252628: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x252628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x25262c: 0x0  nop
    ctx->pc = 0x25262cu;
    // NOP
    // 0x252630: 0x0  nop
    ctx->pc = 0x252630u;
    // NOP
    // 0x252634: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x252634u;
    {
        const bool branch_taken_0x252634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x252634) {
            ctx->pc = 0x252620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252620;
        }
    }
    ctx->pc = 0x25263Cu;
label_25263c:
    // 0x25263c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x25263cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x252640: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x252640u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x252644: 0x12030014  beq         $s0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x252644u;
    {
        const bool branch_taken_0x252644 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x252648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252644u;
        // 0x252648: 0xe7b40034  swc1        $f20, 0x34($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x252644) {
            ctx->pc = 0x252698u;
            goto label_252698;
        }
    }
    ctx->pc = 0x25264Cu;
    // 0x25264c: 0xe4d40028  swc1        $f20, 0x28($a2)
    ctx->pc = 0x25264cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 40), bits); }
    // 0x252650: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x252650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x252654: 0xc079628  jal         func_1E58A0
    ctx->pc = 0x252654u;
    SET_GPR_U32(ctx, 31, 0x25265Cu);
    ctx->pc = 0x252658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252654u;
    // 0x252658: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E58A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E58A0u, 0x252654u, 0x25265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25265Cu;
label_25265c:
    // 0x25265c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25265cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x252660: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x252660u;
    {
        const bool branch_taken_0x252660 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x252660) {
            ctx->pc = 0x252670u;
            goto label_252670;
        }
    }
    ctx->pc = 0x252668u;
label_252668:
    // 0x252668: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x252668u;
    {
        const bool branch_taken_0x252668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252668u;
        // 0x25266c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252668) {
            ctx->pc = 0x25269Cu;
            goto label_25269c;
        }
    }
    ctx->pc = 0x252670u;
label_252670:
    // 0x252670: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x252670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252674: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x252674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x252678: 0x2442cab0  addiu       $v0, $v0, -0x3550
    ctx->pc = 0x252678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953648));
    // 0x25267c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x25267cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CAB0u));
    // 0x252680: 0xc079628  jal         func_1E58A0
    ctx->pc = 0x252680u;
    SET_GPR_U32(ctx, 31, 0x252688u);
    ctx->pc = 0x252684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252680u;
    // 0x252684: 0xe4540028  swc1        $f20, 0x28($v0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E58A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E58A0u, 0x252680u, 0x252688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252688u;
label_252688:
    // 0x252688: 0xc094d5c  jal         func_253570
    ctx->pc = 0x252688u;
    SET_GPR_U32(ctx, 31, 0x252690u);
    ctx->pc = 0x253570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253570u, 0x252688u, 0x252690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252690u;
label_252690:
    // 0x252690: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x252690u;
    {
        const bool branch_taken_0x252690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x252690) {
            ctx->pc = 0x252668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252668;
        }
    }
    ctx->pc = 0x252698u;
label_252698:
    // 0x252698: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x252698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_25269c:
    // 0x25269c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x25269cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2526a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2526a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2526a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2526A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2526A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2526A4u;
        // 0x2526a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2526A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2526ACu;
    // 0x2526ac: 0x0  nop
    ctx->pc = 0x2526acu;
    // NOP
    ctx->pc = 0x2526b0u;
}
