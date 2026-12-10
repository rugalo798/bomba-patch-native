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

// Function: sub_00218890
// Address: 0x218890 - 0x2189d0
void sub_00218890_0x218890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218890_0x218890");
#endif

    switch (ctx->pc) {
        case 0x2188acu: goto label_2188ac;
        case 0x2188d8u: goto label_2188d8;
        case 0x218900u: goto label_218900;
        case 0x218918u: goto label_218918;
        case 0x218920u: goto label_218920;
        case 0x218948u: goto label_218948;
        case 0x218950u: goto label_218950;
        case 0x21898cu: goto label_21898c;
        case 0x2189b4u: goto label_2189b4;
        default: break;
    }

    ctx->pc = 0x218890u;

    // 0x218890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218894: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x218894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x218898: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x218898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21889c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21889cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2188a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2188a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2188a4: 0xc086e5c  jal         func_21B970
    ctx->pc = 0x2188A4u;
    SET_GPR_U32(ctx, 31, 0x2188ACu);
    ctx->pc = 0x2188A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2188A4u;
    // 0x2188a8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B970u, 0x2188A4u, 0x2188ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2188ACu;
label_2188ac:
    // 0x2188ac: 0x2a41001c  slti        $at, $s2, 0x1C
    ctx->pc = 0x2188acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2188b0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2188B0u;
    {
        const bool branch_taken_0x2188b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2188B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2188B0u;
        // 0x2188b4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2188b0) {
            ctx->pc = 0x2188D0u;
            goto label_2188d0;
        }
    }
    ctx->pc = 0x2188B8u;
    // 0x2188b8: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x2188b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x2188bc: 0x521823  subu        $v1, $v0, $s2
    ctx->pc = 0x2188bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2188c0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2188c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2188c4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2188c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2188c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2188c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2188cc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x2188ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2188d0:
    // 0x2188d0: 0xc086e5c  jal         func_21B970
    ctx->pc = 0x2188D0u;
    SET_GPR_U32(ctx, 31, 0x2188D8u);
    ctx->pc = 0x2188D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2188D0u;
    // 0x2188d4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B970u, 0x2188D0u, 0x2188D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2188D8u;
label_2188d8:
    // 0x2188d8: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x2188d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x2188dc: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2188dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2188e0: 0x922823  subu        $a1, $a0, $s2
    ctx->pc = 0x2188e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2188e4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2188e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2188e8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2188e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2188ec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2188ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2188f0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2188F0u;
    {
        const bool branch_taken_0x2188f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2188F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2188F0u;
        // 0x2188f4: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2188f0) {
            ctx->pc = 0x218900u;
            goto label_218900;
        }
    }
    ctx->pc = 0x2188F8u;
    // 0x2188f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2188F8u;
    {
        const bool branch_taken_0x2188f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2188FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2188F8u;
        // 0x2188fc: 0x90420052  lbu         $v0, 0x52($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2188f8) {
            ctx->pc = 0x218904u;
            goto label_218904;
        }
    }
    ctx->pc = 0x218900u;
label_218900:
    // 0x218900: 0x90420053  lbu         $v0, 0x53($v0)
    ctx->pc = 0x218900u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 83)));
label_218904:
    // 0x218904: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x218904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x218908: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x218908u;
    {
        const bool branch_taken_0x218908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x218908) {
            ctx->pc = 0x21890Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218908u;
            // 0x21890c: 0x2a41001c  slti        $at, $s2, 0x1C (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)28) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x218920u;
            goto label_218920;
        }
    }
    ctx->pc = 0x218910u;
    // 0x218910: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x218910u;
    {
        const bool branch_taken_0x218910 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x218910) {
            ctx->pc = 0x218914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218910u;
            // 0x218914: 0x26310015  addiu       $s1, $s1, 0x15 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218918u;
            goto label_218918;
        }
    }
    ctx->pc = 0x218918u;
label_218918:
    // 0x218918: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x218918u;
    {
        const bool branch_taken_0x218918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218918u;
        // 0x21891c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218918) {
            ctx->pc = 0x218950u;
            goto label_218950;
        }
    }
    ctx->pc = 0x218920u;
label_218920:
    // 0x218920: 0x50200009  beql        $at, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x218920u;
    {
        const bool branch_taken_0x218920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x218920) {
            ctx->pc = 0x218924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218920u;
            // 0x218924: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218948u;
            goto label_218948;
        }
    }
    ctx->pc = 0x218928u;
    // 0x218928: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x218928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x21892c: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x21892cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x218930: 0x2463c050  addiu       $v1, $v1, -0x3FB0
    ctx->pc = 0x218930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950992));
    // 0x218934: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x218934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x218938: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21893c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21893cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218940: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x218940u;
    SET_GPR_U32(ctx, 31, 0x218948u);
    ctx->pc = 0x218944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218940u;
    // 0x218944: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x218940u, 0x218948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218948u;
label_218948:
    // 0x218948: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x218948u;
    {
        const bool branch_taken_0x218948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218948u;
        // 0x21894c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218948) {
            ctx->pc = 0x218918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_218918;
        }
    }
    ctx->pc = 0x218950u;
label_218950:
    // 0x218950: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x218950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218954: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x218954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218958: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x218958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21895c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21895cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218960: 0x3e00008  jr          $ra
    ctx->pc = 0x218960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218960u;
        // 0x218964: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218968u;
    // 0x218968: 0x0  nop
    ctx->pc = 0x218968u;
    // NOP
    // 0x21896c: 0x0  nop
    ctx->pc = 0x21896cu;
    // NOP
    // 0x218970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218974: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x218974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x218978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21897c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21897cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218980: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x218980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218984: 0xc086e5c  jal         func_21B970
    ctx->pc = 0x218984u;
    SET_GPR_U32(ctx, 31, 0x21898Cu);
    ctx->pc = 0x218988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218984u;
    // 0x218988: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B970u, 0x218984u, 0x21898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21898Cu;
label_21898c:
    // 0x21898c: 0x1120c0  sll         $a0, $s1, 3
    ctx->pc = 0x21898cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x218990: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x218990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218994: 0x912823  subu        $a1, $a0, $s1
    ctx->pc = 0x218994u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x218998: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x218998u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x21899c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x21899cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2189a0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2189a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2189a4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2189A4u;
    {
        const bool branch_taken_0x2189a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2189A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189A4u;
        // 0x2189a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189a4) {
            ctx->pc = 0x2189B4u;
            goto label_2189b4;
        }
    }
    ctx->pc = 0x2189ACu;
    // 0x2189ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2189ACu;
    {
        const bool branch_taken_0x2189ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2189B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189ACu;
        // 0x2189b0: 0xa0900052  sb          $s0, 0x52($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 82), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189ac) {
            ctx->pc = 0x2189B8u;
            goto label_2189b8;
        }
    }
    ctx->pc = 0x2189B4u;
label_2189b4:
    // 0x2189b4: 0xa0900053  sb          $s0, 0x53($a0)
    ctx->pc = 0x2189b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 83), (uint8_t)GPR_U32(ctx, 16));
label_2189b8:
    // 0x2189b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2189b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2189bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2189bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2189c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2189c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2189c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2189C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2189C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189C4u;
        // 0x2189c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2189C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2189CCu;
    // 0x2189cc: 0x0  nop
    ctx->pc = 0x2189ccu;
    // NOP
    ctx->pc = 0x2189d0u;
}
