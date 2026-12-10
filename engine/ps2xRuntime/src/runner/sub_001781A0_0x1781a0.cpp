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

// Function: sub_001781A0
// Address: 0x1781a0 - 0x178300
void sub_001781A0_0x1781a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001781A0_0x1781a0");
#endif

    switch (ctx->pc) {
        case 0x178228u: goto label_178228;
        case 0x178250u: goto label_178250;
        case 0x178260u: goto label_178260;
        case 0x178268u: goto label_178268;
        case 0x178280u: goto label_178280;
        case 0x178288u: goto label_178288;
        case 0x178294u: goto label_178294;
        case 0x1782acu: goto label_1782ac;
        case 0x1782b4u: goto label_1782b4;
        case 0x1782c4u: goto label_1782c4;
        case 0x1782ccu: goto label_1782cc;
        case 0x1782dcu: goto label_1782dc;
        case 0x1782e4u: goto label_1782e4;
        default: break;
    }

    ctx->pc = 0x1781a0u;

    // 0x1781a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1781a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1781a4: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1781a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1781a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1781a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1781ac: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1781acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1781b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1781b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1781b4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1781b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1781b8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1781b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1781bc: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x1781bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1781c0: 0x24630cd0  addiu       $v1, $v1, 0xCD0
    ctx->pc = 0x1781c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3280));
    // 0x1781c4: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x1781c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x1781c8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1781c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1781cc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1781ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1781d0: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1781d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1781d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1781d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1781d8: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1781d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1781dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1781dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1781e0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1781e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1781e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1781e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1781e8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1781e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1781ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1781ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1781f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1781f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1781f4: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x1781f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1781f8: 0xac510044  sw          $s1, 0x44($v0)
    ctx->pc = 0x1781f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 17));
    // 0x1781fc: 0x24500040  addiu       $s0, $v0, 0x40
    ctx->pc = 0x1781fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x178200: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x178200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x178204: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x178204u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178208: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x178208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17820c: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x17820cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x178210: 0xe4400050  swc1        $f0, 0x50($v0)
    ctx->pc = 0x178210u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 80), bits); }
    // 0x178214: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x178214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x178218: 0xe4400054  swc1        $f0, 0x54($v0)
    ctx->pc = 0x178218u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 84), bits); }
    // 0x17821c: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x17821cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x178220: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x178220u;
    SET_GPR_U32(ctx, 31, 0x178228u);
    ctx->pc = 0x178224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178220u;
    // 0x178224: 0xe4400058  swc1        $f0, 0x58($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x178220u, 0x178228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178228u;
label_178228:
    // 0x178228: 0x2e210006  sltiu       $at, $s1, 0x6
    ctx->pc = 0x178228u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x17822c: 0x1020002b  beqz        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x17822Cu;
    {
        const bool branch_taken_0x17822c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17822c) {
            ctx->pc = 0x1782DCu;
            goto label_1782dc;
        }
    }
    ctx->pc = 0x178234u;
    // 0x178234: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x178234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x178238: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x178238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x17823c: 0x2463eb30  addiu       $v1, $v1, -0x14D0
    ctx->pc = 0x17823cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961968));
    // 0x178240: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178244: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x178244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x178248: 0x400008  jr          $v0
    ctx->pc = 0x178248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x178250u: goto label_178250;
            case 0x178268u: goto label_178268;
            case 0x178288u: goto label_178288;
            case 0x1782B4u: goto label_1782b4;
            case 0x1782CCu: goto label_1782cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178248u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x178250u;
label_178250:
    // 0x178250: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x178250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178254: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x178254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x178258: 0xc04bae4  jal         func_12EB90
    ctx->pc = 0x178258u;
    SET_GPR_U32(ctx, 31, 0x178260u);
    ctx->pc = 0x17825Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178258u;
    // 0x17825c: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EB90u, 0x178258u, 0x178260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178260u;
label_178260:
    // 0x178260: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x178260u;
    {
        const bool branch_taken_0x178260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178260) {
            ctx->pc = 0x1782DCu;
            goto label_1782dc;
        }
    }
    ctx->pc = 0x178268u;
label_178268:
    // 0x178268: 0xc78c9b60  lwc1        $f12, -0x64A0($gp)
    ctx->pc = 0x178268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17826c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17826cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178270: 0xc78d8060  lwc1        $f13, -0x7FA0($gp)
    ctx->pc = 0x178270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x178274: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x178274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x178278: 0xc04ba14  jal         func_12E850
    ctx->pc = 0x178278u;
    SET_GPR_U32(ctx, 31, 0x178280u);
    ctx->pc = 0x17827Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178278u;
    // 0x17827c: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E850u, 0x178278u, 0x178280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178280u;
label_178280:
    // 0x178280: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x178280u;
    {
        const bool branch_taken_0x178280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178280) {
            ctx->pc = 0x1782DCu;
            goto label_1782dc;
        }
    }
    ctx->pc = 0x178288u;
label_178288:
    // 0x178288: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x178288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17828c: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x17828Cu;
    SET_GPR_U32(ctx, 31, 0x178294u);
    ctx->pc = 0x178290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17828Cu;
    // 0x178290: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x17828Cu, 0x178294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178294u;
label_178294:
    // 0x178294: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x178294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x178298: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x178298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17829c: 0x24a596c0  addiu       $a1, $a1, -0x6940
    ctx->pc = 0x17829cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940352));
    // 0x1782a0: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x1782a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1782a4: 0xc04ba88  jal         func_12EA20
    ctx->pc = 0x1782A4u;
    SET_GPR_U32(ctx, 31, 0x1782ACu);
    ctx->pc = 0x1782A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1782A4u;
    // 0x1782a8: 0x26070020  addiu       $a3, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EA20u, 0x1782A4u, 0x1782ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1782ACu;
label_1782ac:
    // 0x1782ac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1782ACu;
    {
        const bool branch_taken_0x1782ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1782ac) {
            ctx->pc = 0x1782DCu;
            goto label_1782dc;
        }
    }
    ctx->pc = 0x1782B4u;
label_1782b4:
    // 0x1782b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1782b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1782b8: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x1782b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1782bc: 0xc04b9c4  jal         func_12E710
    ctx->pc = 0x1782BCu;
    SET_GPR_U32(ctx, 31, 0x1782C4u);
    ctx->pc = 0x1782C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1782BCu;
    // 0x1782c0: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E710u, 0x1782BCu, 0x1782C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1782C4u;
label_1782c4:
    // 0x1782c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1782C4u;
    {
        const bool branch_taken_0x1782c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1782c4) {
            ctx->pc = 0x1782DCu;
            goto label_1782dc;
        }
    }
    ctx->pc = 0x1782CCu;
label_1782cc:
    // 0x1782cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1782ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1782d0: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x1782d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1782d4: 0xc04b9c4  jal         func_12E710
    ctx->pc = 0x1782D4u;
    SET_GPR_U32(ctx, 31, 0x1782DCu);
    ctx->pc = 0x1782D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1782D4u;
    // 0x1782d8: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E710u, 0x1782D4u, 0x1782DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1782DCu;
label_1782dc:
    // 0x1782dc: 0xc04b7b8  jal         func_12DEE0
    ctx->pc = 0x1782DCu;
    SET_GPR_U32(ctx, 31, 0x1782E4u);
    ctx->pc = 0x12DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DEE0u, 0x1782DCu, 0x1782E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1782E4u;
label_1782e4:
    // 0x1782e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1782e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1782e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1782e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1782ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1782ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1782f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1782f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1782f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1782f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1782f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1782F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1782FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1782F8u;
        // 0x1782fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1782F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178300u;
}
