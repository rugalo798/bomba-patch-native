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

// Function: sub_00157250
// Address: 0x157250 - 0x157300
void sub_00157250_0x157250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157250_0x157250");
#endif

    switch (ctx->pc) {
        case 0x157278u: goto label_157278;
        case 0x1572b4u: goto label_1572b4;
        case 0x1572d0u: goto label_1572d0;
        case 0x1572d8u: goto label_1572d8;
        default: break;
    }

    ctx->pc = 0x157250u;

    // 0x157250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x157250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x157254: 0x3c080036  lui         $t0, 0x36
    ctx->pc = 0x157254u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
    // 0x157258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x157258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15725c: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x15725cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x157260: 0x2508b2e8  addiu       $t0, $t0, -0x4D18
    ctx->pc = 0x157260u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947560));
    // 0x157264: 0x24090800  addiu       $t1, $zero, 0x800
    ctx->pc = 0x157264u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x157268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x157268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15726c: 0x1024024  and         $t0, $t0, $v0
    ctx->pc = 0x15726cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x157270: 0x8055d5e  j           func_157578
    ctx->pc = 0x157270u;
    ctx->pc = 0x157274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157270u;
    // 0x157274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157578u;
    sub_00157578_0x157578(rdram, ctx, runtime); return;
    ctx->pc = 0x157278u;
label_157278:
    // 0x157278: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x157278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15727c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15727cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x157280: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x157280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157284: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x157284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x157288: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x157288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15728c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15728cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x157290: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x157290u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157294: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x157294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x157298: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x157298u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15729c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15729cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1572a0: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1572a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1572a4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1572a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1572a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1572a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1572ac: 0xc0565d4  jal         func_159750
    ctx->pc = 0x1572ACu;
    SET_GPR_U32(ctx, 31, 0x1572B4u);
    ctx->pc = 0x1572B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1572ACu;
    // 0x1572b0: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x1572ACu, 0x1572B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1572B4u;
label_1572b4:
    // 0x1572b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1572b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1572b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1572b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1572bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1572bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1572c0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1572c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1572c4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1572c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1572c8: 0xc055cc0  jal         func_157300
    ctx->pc = 0x1572C8u;
    SET_GPR_U32(ctx, 31, 0x1572D0u);
    ctx->pc = 0x1572CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1572C8u;
    // 0x1572cc: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157300u, 0x1572C8u, 0x1572D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1572D0u;
label_1572d0:
    // 0x1572d0: 0xc0565da  jal         func_159768
    ctx->pc = 0x1572D0u;
    SET_GPR_U32(ctx, 31, 0x1572D8u);
    ctx->pc = 0x1572D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1572D0u;
    // 0x1572d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x1572D0u, 0x1572D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1572D8u;
label_1572d8:
    // 0x1572d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1572d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1572dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1572dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1572e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1572e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1572e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1572e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1572e8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1572e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1572ec: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1572ecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1572f0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1572f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1572f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1572f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1572f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1572F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1572FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1572F8u;
        // 0x1572fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1572F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157300u;
}
