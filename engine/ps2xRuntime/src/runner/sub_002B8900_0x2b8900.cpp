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

// Function: sub_002B8900
// Address: 0x2b8900 - 0x2b8b10
void sub_002B8900_0x2b8900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8900_0x2b8900");
#endif

    switch (ctx->pc) {
        case 0x2b8928u: goto label_2b8928;
        case 0x2b8984u: goto label_2b8984;
        case 0x2b8a28u: goto label_2b8a28;
        case 0x2b8a30u: goto label_2b8a30;
        case 0x2b8a40u: goto label_2b8a40;
        case 0x2b8a50u: goto label_2b8a50;
        case 0x2b8a60u: goto label_2b8a60;
        case 0x2b8a70u: goto label_2b8a70;
        case 0x2b8a7cu: goto label_2b8a7c;
        case 0x2b8a84u: goto label_2b8a84;
        case 0x2b8a88u: goto label_2b8a88;
        case 0x2b8ad8u: goto label_2b8ad8;
        case 0x2b8ae0u: goto label_2b8ae0;
        case 0x2b8af4u: goto label_2b8af4;
        default: break;
    }

    ctx->pc = 0x2b8900u;

    // 0x2b8900: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B8900u;
    {
        const bool branch_taken_0x2b8900 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8900) {
            ctx->pc = 0x2B8904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B8900u;
            // 0x2b8904: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B8928u;
            goto label_2b8928;
        }
    }
    ctx->pc = 0x2B8908u;
    // 0x2b8908: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2b8908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b890c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2b890cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b8910: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2b8910u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b8914: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b8914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b8918: 0x24631c8c  addiu       $v1, $v1, 0x1C8C
    ctx->pc = 0x2b8918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7308));
    // 0x2b891c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b891cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b8920: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B8920u;
    {
        const bool branch_taken_0x2b8920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8920u;
        // 0x2b8924: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8920) {
            ctx->pc = 0x2B893Cu;
            goto label_2b893c;
        }
    }
    ctx->pc = 0x2B8928u;
label_2b8928:
    // 0x2b8928: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b8928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b892c: 0x24631c8c  addiu       $v1, $v1, 0x1C8C
    ctx->pc = 0x2b892cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7308));
    // 0x2b8930: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2b8930u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b8934: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b8934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b8938: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2b8938u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_2b893c:
    // 0x2b893c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B893Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B893Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8944u;
    // 0x2b8944: 0x0  nop
    ctx->pc = 0x2b8944u;
    // NOP
    // 0x2b8948: 0x0  nop
    ctx->pc = 0x2b8948u;
    // NOP
    // 0x2b894c: 0x0  nop
    ctx->pc = 0x2b894cu;
    // NOP
    // 0x2b8950: 0x50c0000c  beql        $a2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2B8950u;
    {
        const bool branch_taken_0x2b8950 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8950) {
            ctx->pc = 0x2B8954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B8950u;
            // 0x2b8954: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B8984u;
            goto label_2b8984;
        }
    }
    ctx->pc = 0x2B8958u;
    // 0x2b8958: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2b8958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b895c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b895cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8960: 0xa42804  sllv        $a1, $a0, $a1
    ctx->pc = 0x2b8960u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x2b8964: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2b8964u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b8968: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b8968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b896c: 0x24631c8c  addiu       $v1, $v1, 0x1C8C
    ctx->pc = 0x2b896cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7308));
    // 0x2b8970: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2b8970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b8974: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2b8974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b8978: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2b8978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2b897c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B897Cu;
    {
        const bool branch_taken_0x2b897c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B897Cu;
        // 0x2b8980: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b897c) {
            ctx->pc = 0x2B89ACu;
            goto label_2b89ac;
        }
    }
    ctx->pc = 0x2B8984u;
label_2b8984:
    // 0x2b8984: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b8984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8988: 0xa42804  sllv        $a1, $a0, $a1
    ctx->pc = 0x2b8988u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x2b898c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2b898cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b8990: 0xa02827  not         $a1, $a1
    ctx->pc = 0x2b8990u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 0)));
    // 0x2b8994: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b8994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b8998: 0x24631c8c  addiu       $v1, $v1, 0x1C8C
    ctx->pc = 0x2b8998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7308));
    // 0x2b899c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2b899cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b89a0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2b89a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b89a4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x2b89a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x2b89a8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2b89a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2b89ac:
    // 0x2b89ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2B89ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B89ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B89B4u;
    // 0x2b89b4: 0x0  nop
    ctx->pc = 0x2b89b4u;
    // NOP
    // 0x2b89b8: 0x0  nop
    ctx->pc = 0x2b89b8u;
    // NOP
    // 0x2b89bc: 0x0  nop
    ctx->pc = 0x2b89bcu;
    // NOP
    // 0x2b89c0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2b89c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b89c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2b89c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b89c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2b89c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2b89cc: 0x24421c8c  addiu       $v0, $v0, 0x1C8C
    ctx->pc = 0x2b89ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7308));
    // 0x2b89d0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2b89d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b89d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b89d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b89d8: 0xa21804  sllv        $v1, $v0, $a1
    ctx->pc = 0x2b89d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x2b89dc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2b89dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b89e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B89E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B89E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B89E0u;
        // 0x2b89e4: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B89E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B89E8u;
    // 0x2b89e8: 0x0  nop
    ctx->pc = 0x2b89e8u;
    // NOP
    // 0x2b89ec: 0x0  nop
    ctx->pc = 0x2b89ecu;
    // NOP
    // 0x2b89f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b89f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b89f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2b89f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2b89f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b89f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b89fc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2b89fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b8a00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b8a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b8a04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b8a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b8a08: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b8a08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8a0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b8a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b8a10: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2b8a10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8a14: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2b8a14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2b8a18: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B8A18u;
    {
        const bool branch_taken_0x2b8a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2B8A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8A18u;
        // 0x2b8a1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8a18) {
            ctx->pc = 0x2B8A28u;
            goto label_2b8a28;
        }
    }
    ctx->pc = 0x2B8A20u;
    // 0x2b8a20: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2B8A20u;
    {
        const bool branch_taken_0x2b8a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8A20u;
        // 0x2b8a24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8a20) {
            ctx->pc = 0x2B8AF4u;
            goto label_2b8af4;
        }
    }
    ctx->pc = 0x2B8A28u;
label_2b8a28:
    // 0x2b8a28: 0xc2bd874  jal         func_AF61D0
    ctx->pc = 0x2B8A28u;
    SET_GPR_U32(ctx, 31, 0x2B8A30u);
    ctx->pc = 0xAF61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF61D0u, 0x2B8A28u, 0x2B8A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8A30u;
label_2b8a30:
    // 0x2b8a30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B8A30u;
    {
        const bool branch_taken_0x2b8a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8a30) {
            ctx->pc = 0x2B8A48u;
            goto label_2b8a48;
        }
    }
    ctx->pc = 0x2B8A38u;
    // 0x2b8a38: 0xc2bd854  jal         func_AF6150
    ctx->pc = 0x2B8A38u;
    SET_GPR_U32(ctx, 31, 0x2B8A40u);
    ctx->pc = 0xAF6150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF6150u, 0x2B8A38u, 0x2B8A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8A40u;
label_2b8a40:
    // 0x2b8a40: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B8A40u;
    {
        const bool branch_taken_0x2b8a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8a40) {
            ctx->pc = 0x2B8A84u;
            goto label_2b8a84;
        }
    }
    ctx->pc = 0x2B8A48u;
label_2b8a48:
    // 0x2b8a48: 0xc2bd80c  jal         func_AF6030
    ctx->pc = 0x2B8A48u;
    SET_GPR_U32(ctx, 31, 0x2B8A50u);
    ctx->pc = 0xAF6030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF6030u, 0x2B8A48u, 0x2B8A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8A50u;
label_2b8a50:
    // 0x2b8a50: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B8A50u;
    {
        const bool branch_taken_0x2b8a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b8a50) {
            ctx->pc = 0x2B8A84u;
            goto label_2b8a84;
        }
    }
    ctx->pc = 0x2B8A58u;
    // 0x2b8a58: 0xc2bd818  jal         func_AF6060
    ctx->pc = 0x2B8A58u;
    SET_GPR_U32(ctx, 31, 0x2B8A60u);
    ctx->pc = 0xAF6060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF6060u, 0x2B8A58u, 0x2B8A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8A60u;
label_2b8a60:
    // 0x2b8a60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B8A60u;
    {
        const bool branch_taken_0x2b8a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8a60) {
            ctx->pc = 0x2B8A88u;
            goto label_2b8a88;
        }
    }
    ctx->pc = 0x2B8A68u;
    // 0x2b8a68: 0xc2bd76c  jal         func_AF5DB0
    ctx->pc = 0x2B8A68u;
    SET_GPR_U32(ctx, 31, 0x2B8A70u);
    ctx->pc = 0xAF5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF5DB0u, 0x2B8A68u, 0x2B8A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8A70u;
label_2b8a70:
    // 0x2b8a70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2b8a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b8a74: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2B8A74u;
    {
        const bool branch_taken_0x2b8a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b8a74) {
            ctx->pc = 0x2B8AD8u;
            goto label_2b8ad8;
        }
    }
    ctx->pc = 0x2B8A7Cu;
label_2b8a7c:
    // 0x2b8a7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B8A7Cu;
    {
        const bool branch_taken_0x2b8a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8A7Cu;
        // 0x2b8a80: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8a7c) {
            ctx->pc = 0x2B8A88u;
            goto label_2b8a88;
        }
    }
    ctx->pc = 0x2B8A84u;
label_2b8a84:
    // 0x2b8a84: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2b8a84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b8a88:
    // 0x2b8a88: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B8A88u;
    {
        const bool branch_taken_0x2b8a88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8a88) {
            ctx->pc = 0x2B8AD0u;
            goto label_2b8ad0;
        }
    }
    ctx->pc = 0x2B8A90u;
    // 0x2b8a90: 0x92430012  lbu         $v1, 0x12($s2)
    ctx->pc = 0x2b8a90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2b8a94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2b8a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2b8a98: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b8a98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8a9c: 0x92480013  lbu         $t0, 0x13($s2)
    ctx->pc = 0x2b8a9cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 19)));
    // 0x2b8aa0: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x2b8aa0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2b8aa4: 0x24421c8c  addiu       $v0, $v0, 0x1C8C
    ctx->pc = 0x2b8aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7308));
    // 0x2b8aa8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2b8aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8aac: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2b8aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2b8ab0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2b8ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b8ab4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b8ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b8ab8: 0xa8300b  movn        $a2, $a1, $t0
    ctx->pc = 0x2b8ab8u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
    // 0x2b8abc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2b8abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b8ac0: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x2b8ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b8ac4: 0x872004  sllv        $a0, $a3, $a0
    ctx->pc = 0x2b8ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x2b8ac8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x2b8ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x2b8acc: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x2b8accu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2b8ad0:
    // 0x2b8ad0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B8AD0u;
    {
        const bool branch_taken_0x2b8ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8AD0u;
        // 0x2b8ad4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8ad0) {
            ctx->pc = 0x2B8AF4u;
            goto label_2b8af4;
        }
    }
    ctx->pc = 0x2B8AD8u;
label_2b8ad8:
    // 0x2b8ad8: 0xc2bd76c  jal         func_AF5DB0
    ctx->pc = 0x2B8AD8u;
    SET_GPR_U32(ctx, 31, 0x2B8AE0u);
    ctx->pc = 0xAF5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF5DB0u, 0x2B8AD8u, 0x2B8AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8AE0u;
label_2b8ae0:
    // 0x2b8ae0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2b8ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2b8ae4: 0x1443ffe8  bne         $v0, $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2B8AE4u;
    {
        const bool branch_taken_0x2b8ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b8ae4) {
            ctx->pc = 0x2B8A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8a88;
        }
    }
    ctx->pc = 0x2B8AECu;
    // 0x2b8aec: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x2B8AECu;
    {
        const bool branch_taken_0x2b8aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8aec) {
            ctx->pc = 0x2B8A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8a7c;
        }
    }
    ctx->pc = 0x2B8AF4u;
label_2b8af4:
    // 0x2b8af4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b8af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b8af8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b8af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b8afc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b8afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8b00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b8b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8b04: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8B04u;
        // 0x2b8b08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8B0Cu;
    // 0x2b8b0c: 0x0  nop
    ctx->pc = 0x2b8b0cu;
    // NOP
    ctx->pc = 0x2b8b10u;
}
