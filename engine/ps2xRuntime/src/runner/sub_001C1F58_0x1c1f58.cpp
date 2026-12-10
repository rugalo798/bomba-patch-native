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

// Function: sub_001C1F58
// Address: 0x1c1f58 - 0x1c2010
void sub_001C1F58_0x1c1f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1F58_0x1c1f58");
#endif

    switch (ctx->pc) {
        case 0x1c1fbcu: goto label_1c1fbc;
        case 0x1c1fd0u: goto label_1c1fd0;
        default: break;
    }

    ctx->pc = 0x1c1f58u;

    // 0x1c1f58: 0x27bdfb80  addiu       $sp, $sp, -0x480
    ctx->pc = 0x1c1f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966144));
    // 0x1c1f5c: 0x240a0400  addiu       $t2, $zero, 0x400
    ctx->pc = 0x1c1f5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1c1f60: 0xffb00460  sd          $s0, 0x460($sp)
    ctx->pc = 0x1c1f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1120), GPR_U64(ctx, 16));
    // 0x1c1f64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c1f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1f68: 0xffb10468  sd          $s1, 0x468($sp)
    ctx->pc = 0x1c1f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1128), GPR_U64(ctx, 17));
    // 0x1c1f6c: 0x27ab0060  addiu       $t3, $sp, 0x60
    ctx->pc = 0x1c1f6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c1f70: 0xffbf0470  sd          $ra, 0x470($sp)
    ctx->pc = 0x1c1f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1136), GPR_U64(ctx, 31));
    // 0x1c1f74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c1f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1f78: 0xafab0010  sw          $t3, 0x10($sp)
    ctx->pc = 0x1c1f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
    // 0x1c1f7c: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1c1f7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c1f80: 0x9609000e  lhu         $t1, 0xE($s0)
    ctx->pc = 0x1c1f80u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1c1f84: 0x8e080054  lw          $t0, 0x54($s0)
    ctx->pc = 0x1c1f84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1c1f88: 0x3042fffd  andi        $v0, $v0, 0xFFFD
    ctx->pc = 0x1c1f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65533);
    // 0x1c1f8c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1c1f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1c1f90: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x1c1f90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1c1f94: 0xafa80054  sw          $t0, 0x54($sp)
    ctx->pc = 0x1c1f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 8));
    // 0x1c1f98: 0xa7a2000c  sh          $v0, 0xC($sp)
    ctx->pc = 0x1c1f98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1c1f9c: 0xa7a9000e  sh          $t1, 0xE($sp)
    ctx->pc = 0x1c1f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 9));
    // 0x1c1fa0: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1c1fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x1c1fa4: 0xafa70024  sw          $a3, 0x24($sp)
    ctx->pc = 0x1c1fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 7));
    // 0x1c1fa8: 0xafaa0014  sw          $t2, 0x14($sp)
    ctx->pc = 0x1c1fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
    // 0x1c1fac: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x1c1facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x1c1fb0: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x1c1fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x1c1fb4: 0xc070804  jal         func_1C2010
    ctx->pc = 0x1C1FB4u;
    SET_GPR_U32(ctx, 31, 0x1C1FBCu);
    ctx->pc = 0x1C1FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1FB4u;
    // 0x1c1fb8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2010u, 0x1C1FB4u, 0x1C1FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1FBCu;
label_1c1fbc:
    // 0x1c1fbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c1fbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1fc0: 0x6200005  bltz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1FC0u;
    {
        const bool branch_taken_0x1c1fc0 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1C1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FC0u;
        // 0x1c1fc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1fc0) {
            ctx->pc = 0x1C1FD8u;
            goto label_1c1fd8;
        }
    }
    ctx->pc = 0x1C1FC8u;
    // 0x1c1fc8: 0xc06f49a  jal         func_1BD268
    ctx->pc = 0x1C1FC8u;
    SET_GPR_U32(ctx, 31, 0x1C1FD0u);
    ctx->pc = 0x1BD268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD268u, 0x1C1FC8u, 0x1C1FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1FD0u;
label_1c1fd0:
    // 0x1c1fd0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1c1fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c1fd4: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x1c1fd4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_1c1fd8:
    // 0x1c1fd8: 0x97a2000c  lhu         $v0, 0xC($sp)
    ctx->pc = 0x1c1fd8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1c1fdc: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1c1fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1c1fe0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1FE0u;
    {
        const bool branch_taken_0x1c1fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FE0u;
        // 0x1c1fe4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1fe0) {
            ctx->pc = 0x1C1FF8u;
            goto label_1c1ff8;
        }
    }
    ctx->pc = 0x1C1FE8u;
    // 0x1c1fe8: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1c1fe8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c1fec: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x1c1fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x1c1ff0: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1c1ff0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1c1ff4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1c1ff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c1ff8:
    // 0x1c1ff8: 0xdfb00460  ld          $s0, 0x460($sp)
    ctx->pc = 0x1c1ff8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x1c1ffc: 0xdfb10468  ld          $s1, 0x468($sp)
    ctx->pc = 0x1c1ffcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1128)));
    // 0x1c2000: 0xdfbf0470  ld          $ra, 0x470($sp)
    ctx->pc = 0x1c2000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x1c2004: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2004u;
        // 0x1c2008: 0x27bd0480  addiu       $sp, $sp, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C200Cu;
    // 0x1c200c: 0x0  nop
    ctx->pc = 0x1c200cu;
    // NOP
    ctx->pc = 0x1c2010u;
}
