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

// Function: sub_002599E0
// Address: 0x2599e0 - 0x259ca0
void sub_002599E0_0x2599e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002599E0_0x2599e0");
#endif

    switch (ctx->pc) {
        case 0x259a04u: goto label_259a04;
        case 0x259a0cu: goto label_259a0c;
        case 0x259a2cu: goto label_259a2c;
        case 0x259a34u: goto label_259a34;
        case 0x259a48u: goto label_259a48;
        case 0x259a50u: goto label_259a50;
        case 0x259a68u: goto label_259a68;
        case 0x259b08u: goto label_259b08;
        case 0x259b18u: goto label_259b18;
        case 0x259b80u: goto label_259b80;
        case 0x259bc8u: goto label_259bc8;
        case 0x259c0cu: goto label_259c0c;
        case 0x259c40u: goto label_259c40;
        case 0x259c7cu: goto label_259c7c;
        case 0x259c84u: goto label_259c84;
        default: break;
    }

    ctx->pc = 0x2599e0u;

    // 0x2599e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2599e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2599e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2599e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2599e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2599e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2599ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2599ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2599f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2599f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2599f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2599f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2599f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2599f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2599fc: 0xc0968ec  jal         func_25A3B0
    ctx->pc = 0x2599FCu;
    SET_GPR_U32(ctx, 31, 0x259A04u);
    ctx->pc = 0x259A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2599FCu;
    // 0x259a00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3B0u, 0x2599FCu, 0x259A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259A04u;
label_259a04:
    // 0x259a04: 0xc096818  jal         func_25A060
    ctx->pc = 0x259A04u;
    SET_GPR_U32(ctx, 31, 0x259A0Cu);
    ctx->pc = 0x259A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A04u;
    // 0x259a08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A060u, 0x259A04u, 0x259A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259A0Cu;
label_259a0c:
    // 0x259a0c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x259a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x259a10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x259a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x259a14: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x259A14u;
    {
        const bool branch_taken_0x259a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x259a14) {
            ctx->pc = 0x259A48u;
            goto label_259a48;
        }
    }
    ctx->pc = 0x259A1Cu;
    // 0x259a1c: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x259A1Cu;
    {
        const bool branch_taken_0x259a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x259a1c) {
            ctx->pc = 0x259A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259A1Cu;
            // 0x259a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259A2Cu;
            goto label_259a2c;
        }
    }
    ctx->pc = 0x259A24u;
    // 0x259a24: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x259A24u;
    {
        const bool branch_taken_0x259a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A24u;
        // 0x259a28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259a24) {
            ctx->pc = 0x259A60u;
            goto label_259a60;
        }
    }
    ctx->pc = 0x259A2Cu;
label_259a2c:
    // 0x259a2c: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x259A2Cu;
    SET_GPR_U32(ctx, 31, 0x259A34u);
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x259A2Cu, 0x259A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259A34u;
label_259a34:
    // 0x259a34: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x259A34u;
    {
        const bool branch_taken_0x259a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259a34) {
            ctx->pc = 0x259A5Cu;
            goto label_259a5c;
        }
    }
    ctx->pc = 0x259A3Cu;
    // 0x259a3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x259a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259a40: 0xc096864  jal         func_25A190
    ctx->pc = 0x259A40u;
    SET_GPR_U32(ctx, 31, 0x259A48u);
    ctx->pc = 0x259A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A40u;
    // 0x259a44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A190u, 0x259A40u, 0x259A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259A48u;
label_259a48:
    // 0x259a48: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x259A48u;
    SET_GPR_U32(ctx, 31, 0x259A50u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x259A48u, 0x259A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259A50u;
label_259a50:
    // 0x259a50: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x259A50u;
    {
        const bool branch_taken_0x259a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259a50) {
            ctx->pc = 0x259A5Cu;
            goto label_259a5c;
        }
    }
    ctx->pc = 0x259A58u;
    // 0x259a58: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x259a58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_259a5c:
    // 0x259a5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x259a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_259a60:
    // 0x259a60: 0xc0968e8  jal         func_25A3A0
    ctx->pc = 0x259A60u;
    SET_GPR_U32(ctx, 31, 0x259A68u);
    ctx->pc = 0x25A3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3A0u, 0x259A60u, 0x259A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259A68u;
label_259a68:
    // 0x259a68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x259a68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259a6c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x259a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x259a70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x259a70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x259a74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259a78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x259a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x259A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A7Cu;
        // 0x259a80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259A84u;
    // 0x259a84: 0x0  nop
    ctx->pc = 0x259a84u;
    // NOP
    // 0x259a88: 0x0  nop
    ctx->pc = 0x259a88u;
    // NOP
    // 0x259a8c: 0x0  nop
    ctx->pc = 0x259a8cu;
    // NOP
    // 0x259a90: 0x3e00008  jr          $ra
    ctx->pc = 0x259A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A90u;
        // 0x259a94: 0x848201e4  lh          $v0, 0x1E4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 484)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259A98u;
    // 0x259a98: 0x0  nop
    ctx->pc = 0x259a98u;
    // NOP
    // 0x259a9c: 0x0  nop
    ctx->pc = 0x259a9cu;
    // NOP
    // 0x259aa0: 0xdca80170  ld          $t0, 0x170($a1)
    ctx->pc = 0x259aa0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 368)));
    // 0x259aa4: 0xdca70178  ld          $a3, 0x178($a1)
    ctx->pc = 0x259aa4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 376)));
    // 0x259aa8: 0xdca60180  ld          $a2, 0x180($a1)
    ctx->pc = 0x259aa8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 384)));
    // 0x259aac: 0xdca30188  ld          $v1, 0x188($a1)
    ctx->pc = 0x259aacu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 392)));
    // 0x259ab0: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x259ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x259ab4: 0xfc870008  sd          $a3, 0x8($a0)
    ctx->pc = 0x259ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 7));
    // 0x259ab8: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x259ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x259abc: 0xfc830018  sd          $v1, 0x18($a0)
    ctx->pc = 0x259abcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 3));
    // 0x259ac0: 0xdca80190  ld          $t0, 0x190($a1)
    ctx->pc = 0x259ac0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 400)));
    // 0x259ac4: 0xdca70198  ld          $a3, 0x198($a1)
    ctx->pc = 0x259ac4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 408)));
    // 0x259ac8: 0xdca601a0  ld          $a2, 0x1A0($a1)
    ctx->pc = 0x259ac8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 416)));
    // 0x259acc: 0xdca301a8  ld          $v1, 0x1A8($a1)
    ctx->pc = 0x259accu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 424)));
    // 0x259ad0: 0xfc880020  sd          $t0, 0x20($a0)
    ctx->pc = 0x259ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 8));
    // 0x259ad4: 0xfc870028  sd          $a3, 0x28($a0)
    ctx->pc = 0x259ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 7));
    // 0x259ad8: 0xfc860030  sd          $a2, 0x30($a0)
    ctx->pc = 0x259ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 6));
    // 0x259adc: 0x3e00008  jr          $ra
    ctx->pc = 0x259ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259ADCu;
        // 0x259ae0: 0xfc830038  sd          $v1, 0x38($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259AE4u;
    // 0x259ae4: 0x0  nop
    ctx->pc = 0x259ae4u;
    // NOP
    // 0x259ae8: 0x0  nop
    ctx->pc = 0x259ae8u;
    // NOP
    // 0x259aec: 0x0  nop
    ctx->pc = 0x259aecu;
    // NOP
    // 0x259af0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x259af4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259af8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x259af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x259afc: 0xc4ac01e0  lwc1        $f12, 0x1E0($a1)
    ctx->pc = 0x259afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x259b00: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x259B00u;
    SET_GPR_U32(ctx, 31, 0x259B08u);
    ctx->pc = 0x259B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B00u;
    // 0x259b04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x259B00u, 0x259B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B08u;
label_259b08:
    // 0x259b08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x259b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259b0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x259b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259b10: 0xc096994  jal         func_25A650
    ctx->pc = 0x259B10u;
    SET_GPR_U32(ctx, 31, 0x259B18u);
    ctx->pc = 0x259B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B10u;
    // 0x259b14: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A650u, 0x259B10u, 0x259B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B18u;
label_259b18:
    // 0x259b18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259b1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x259b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259b20: 0x3e00008  jr          $ra
    ctx->pc = 0x259B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B20u;
        // 0x259b24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259B28u;
    // 0x259b28: 0x0  nop
    ctx->pc = 0x259b28u;
    // NOP
    // 0x259b2c: 0x0  nop
    ctx->pc = 0x259b2cu;
    // NOP
    // 0x259b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x259b34: 0x94a601bc  lhu         $a2, 0x1BC($a1)
    ctx->pc = 0x259b34u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 444)));
    // 0x259b38: 0x94a301be  lhu         $v1, 0x1BE($a1)
    ctx->pc = 0x259b38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 446)));
    // 0x259b3c: 0xa7a6000c  sh          $a2, 0xC($sp)
    ctx->pc = 0x259b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 6));
    // 0x259b40: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x259b40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x259b44: 0x87a5000c  lh          $a1, 0xC($sp)
    ctx->pc = 0x259b44u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x259b48: 0x87a3000e  lh          $v1, 0xE($sp)
    ctx->pc = 0x259b48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x259b4c: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x259b4cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x259b50: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x259b50u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x259b54: 0x3e00008  jr          $ra
    ctx->pc = 0x259B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B54u;
        // 0x259b58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259B5Cu;
    // 0x259b5c: 0x0  nop
    ctx->pc = 0x259b5cu;
    // NOP
    // 0x259b60: 0x3e00008  jr          $ra
    ctx->pc = 0x259B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B60u;
        // 0x259b64: 0x8c8201b8  lw          $v0, 0x1B8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 440)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259B68u;
    // 0x259b68: 0x0  nop
    ctx->pc = 0x259b68u;
    // NOP
    // 0x259b6c: 0x0  nop
    ctx->pc = 0x259b6cu;
    // NOP
    // 0x259b70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x259b70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259b74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x259b74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259b78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x259b78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259b7c: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x259b7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_259b80:
    // 0x259b80: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x259b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x259b84: 0x90630031  lbu         $v1, 0x31($v1)
    ctx->pc = 0x259b84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 49)));
    // 0x259b88: 0x66082a  slt         $at, $v1, $a2
    ctx->pc = 0x259b88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x259b8c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x259B8Cu;
    {
        const bool branch_taken_0x259b8c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x259b8c) {
            ctx->pc = 0x259BA0u;
            goto label_259ba0;
        }
    }
    ctx->pc = 0x259B94u;
    // 0x259b94: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x259b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x259b98: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x259b98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x259b9c: 0x0  nop
    ctx->pc = 0x259b9cu;
    // NOP
label_259ba0:
    // 0x259ba0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x259ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x259ba4: 0x2ce30008  sltiu       $v1, $a3, 0x8
    ctx->pc = 0x259ba4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x259ba8: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x259BA8u;
    {
        const bool branch_taken_0x259ba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x259ba8) {
            ctx->pc = 0x259B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259b80;
        }
    }
    ctx->pc = 0x259BB0u;
    // 0x259bb0: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x259bb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x259bb4: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x259bb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x259bb8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x259BB8u;
    {
        const bool branch_taken_0x259bb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x259BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BB8u;
        // 0x259bbc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259bb8) {
            ctx->pc = 0x259BF0u;
            goto label_259bf0;
        }
    }
    ctx->pc = 0x259BC0u;
    // 0x259bc0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x259bc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x259bc4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x259bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_259bc8:
    // 0x259bc8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x259bc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x259bcc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x259BCCu;
    {
        const bool branch_taken_0x259bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x259bcc) {
            ctx->pc = 0x259BE0u;
            goto label_259be0;
        }
    }
    ctx->pc = 0x259BD4u;
    // 0x259bd4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x259bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x259bd8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x259bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x259bdc: 0x0  nop
    ctx->pc = 0x259bdcu;
    // NOP
label_259be0:
    // 0x259be0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x259be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x259be4: 0xe6182a  slt         $v1, $a3, $a2
    ctx->pc = 0x259be4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x259be8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x259BE8u;
    {
        const bool branch_taken_0x259be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x259BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BE8u;
        // 0x259bec: 0x24840005  addiu       $a0, $a0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259be8) {
            ctx->pc = 0x259BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259bc8;
        }
    }
    ctx->pc = 0x259BF0u;
label_259bf0:
    // 0x259bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x259BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259BF8u;
    // 0x259bf8: 0x0  nop
    ctx->pc = 0x259bf8u;
    // NOP
    // 0x259bfc: 0x0  nop
    ctx->pc = 0x259bfcu;
    // NOP
    // 0x259c00: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x259c00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x259c04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x259c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259c08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x259c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_259c0c:
    // 0x259c0c: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x259c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x259c10: 0x90630029  lbu         $v1, 0x29($v1)
    ctx->pc = 0x259c10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 41)));
    // 0x259c14: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x259c14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x259c18: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x259C18u;
    {
        const bool branch_taken_0x259c18 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x259c18) {
            ctx->pc = 0x259C28u;
            goto label_259c28;
        }
    }
    ctx->pc = 0x259C20u;
    // 0x259c20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x259c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x259c24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x259c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_259c28:
    // 0x259c28: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x259c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x259c2c: 0x2cc30008  sltiu       $v1, $a2, 0x8
    ctx->pc = 0x259c2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x259c30: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x259C30u;
    {
        const bool branch_taken_0x259c30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x259c30) {
            ctx->pc = 0x259C0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259c0c;
        }
    }
    ctx->pc = 0x259C38u;
    // 0x259c38: 0x3e00008  jr          $ra
    ctx->pc = 0x259C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259C40u;
label_259c40:
    // 0x259c40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259c44: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x259C44u;
    ctx->pc = 0x259C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C44u;
    // 0x259c48: 0x24061790  addiu       $a2, $zero, 0x1790 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x259C4Cu;
    // 0x259c4c: 0x0  nop
    ctx->pc = 0x259c4cu;
    // NOP
    // 0x259c50: 0x3e00008  jr          $ra
    ctx->pc = 0x259C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C50u;
        // 0x259c54: 0x8f829f48  lw          $v0, -0x60B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942536)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259C58u;
    // 0x259c58: 0x0  nop
    ctx->pc = 0x259c58u;
    // NOP
    // 0x259c5c: 0x0  nop
    ctx->pc = 0x259c5cu;
    // NOP
    // 0x259c60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x259c64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259c68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259c6c: 0x240613b0  addiu       $a2, $zero, 0x13B0
    ctx->pc = 0x259c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5040));
    // 0x259c70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x259c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x259c74: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x259C74u;
    SET_GPR_U32(ctx, 31, 0x259C7Cu);
    ctx->pc = 0x259C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C74u;
    // 0x259c78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x259C74u, 0x259C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C7Cu;
label_259c7c:
    // 0x259c7c: 0xc1ff2c8  jal         func_7FCB20
    ctx->pc = 0x259C7Cu;
    SET_GPR_U32(ctx, 31, 0x259C84u);
    ctx->pc = 0x259C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C7Cu;
    // 0x259c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FCB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FCB20u, 0x259C7Cu, 0x259C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C84u;
label_259c84:
    // 0x259c84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259c88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x259c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x259C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C8Cu;
        // 0x259c90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259C94u;
    // 0x259c94: 0x0  nop
    ctx->pc = 0x259c94u;
    // NOP
    // 0x259c98: 0x0  nop
    ctx->pc = 0x259c98u;
    // NOP
    // 0x259c9c: 0x0  nop
    ctx->pc = 0x259c9cu;
    // NOP
    ctx->pc = 0x259ca0u;
}
