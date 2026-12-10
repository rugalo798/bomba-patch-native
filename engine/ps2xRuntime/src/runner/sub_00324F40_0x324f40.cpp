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

// Function: sub_00324F40
// Address: 0x324f40 - 0x325020
void sub_00324F40_0x324f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324F40_0x324f40");
#endif

    switch (ctx->pc) {
        case 0x324f68u: goto label_324f68;
        case 0x325004u: goto label_325004;
        default: break;
    }

    ctx->pc = 0x324f40u;

    // 0x324f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x324f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x324f44: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x324f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x324f48: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x324f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x324f4c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x324F4Cu;
    {
        const bool branch_taken_0x324f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x324F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324F4Cu;
        // 0x324f50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324f4c) {
            ctx->pc = 0x324F68u;
            goto label_324f68;
        }
    }
    ctx->pc = 0x324F54u;
    // 0x324f54: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x324f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x324f58: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x324f58u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x324f5c: 0x0  nop
    ctx->pc = 0x324f5cu;
    // NOP
    // 0x324f60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324F60u;
    {
        const bool branch_taken_0x324f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324F60u;
        // 0x324f64: 0x3010  mfhi        $a2 (Delay Slot)
        SET_GPR_U64(ctx, 6, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x324f60) {
            ctx->pc = 0x324F6Cu;
            goto label_324f6c;
        }
    }
    ctx->pc = 0x324F68u;
label_324f68:
    // 0x324f68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x324f68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_324f6c:
    // 0x324f6c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x324f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x324f70: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x324F70u;
    {
        const bool branch_taken_0x324f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324f70) {
            ctx->pc = 0x324F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324F70u;
            // 0x324f74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324F84u;
            goto label_324f84;
        }
    }
    ctx->pc = 0x324F78u;
    // 0x324f78: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x324f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x324f7c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x324f7cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x324f80: 0x2010  mfhi        $a0
    ctx->pc = 0x324f80u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_324f84:
    // 0x324f84: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x324f84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x324f88: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x324f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x324f8c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x324f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x324f90: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x324f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x324f94: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x324f94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x324f98: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x324f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x324f9c: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x324f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x324fa0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x324fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x324fa4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x324fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x324fa8: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x324fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x324fac: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x324facu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x324fb0: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x324fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x324fb4: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x324fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x324fb8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x324fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x324fbc: 0x2442dfc1  addiu       $v0, $v0, -0x203F
    ctx->pc = 0x324fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959041));
    // 0x324fc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x324fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x324fc4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x324fc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x324fc8: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x324fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x324fcc: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x324fccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x324fd0: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x324fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x324fd4: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x324fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x324fd8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x324fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x324fdc: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x324fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x324fe0: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x324fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x324fe4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x324fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x324fe8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x324fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x324fec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x324fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x324ff0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x324ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x324ff4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x324ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x324ff8: 0x9042007b  lbu         $v0, 0x7B($v0)
    ctx->pc = 0x324ff8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 123)));
    // 0x324ffc: 0xc09f444  jal         func_27D110
    ctx->pc = 0x324FFCu;
    SET_GPR_U32(ctx, 31, 0x325004u);
    ctx->pc = 0x325000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x324FFCu;
    // 0x325000: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x324FFCu, 0x325004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325004u;
label_325004:
    // 0x325004: 0x2841005b  slti        $at, $v0, 0x5B
    ctx->pc = 0x325004u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x325008: 0x54200002  bnel        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x325008u;
    {
        const bool branch_taken_0x325008 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x325008) {
            ctx->pc = 0x32500Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325008u;
            // 0x32500c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325014u;
            goto label_325014;
        }
    }
    ctx->pc = 0x325010u;
    // 0x325010: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x325010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_325014:
    // 0x325014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x325014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325018: 0x3e00008  jr          $ra
    ctx->pc = 0x325018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325018u;
        // 0x32501c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325020u;
}
