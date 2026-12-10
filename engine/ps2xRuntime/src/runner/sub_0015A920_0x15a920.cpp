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

// Function: sub_0015A920
// Address: 0x15a920 - 0x15aa28
void sub_0015A920_0x15a920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A920_0x15a920");
#endif

    switch (ctx->pc) {
        case 0x15a988u: goto label_15a988;
        case 0x15a99cu: goto label_15a99c;
        case 0x15a9b0u: goto label_15a9b0;
        case 0x15a9bcu: goto label_15a9bc;
        case 0x15a9ccu: goto label_15a9cc;
        case 0x15a9d4u: goto label_15a9d4;
        case 0x15a9dcu: goto label_15a9dc;
        case 0x15a9e4u: goto label_15a9e4;
        default: break;
    }

    ctx->pc = 0x15a920u;

    // 0x15a920: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15a920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15a924: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15a924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15a928: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a92c: 0x2447e148  addiu       $a3, $v0, -0x1EB8
    ctx->pc = 0x15a92cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959432));
    // 0x15a930: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15a930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15a934: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15a934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15a938: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15a938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15a93c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15a93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15a940: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15a940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15a944: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x15a944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x15a948: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15a948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15a94c: 0xdce30000  ld          $v1, 0x0($a3)
    ctx->pc = 0x15a94cu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x35E148u));
    // 0x15a950: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x15A950u;
    {
        const bool branch_taken_0x15a950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A950u;
        // 0x15a954: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a950) {
            ctx->pc = 0x15A9F0u;
            goto label_15a9f0;
        }
    }
    ctx->pc = 0x15A958u;
    // 0x15a958: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15a958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15a95c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15a95cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15a960: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15a960u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15a964: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x15a964u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x15a968: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x15a968u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x15a96c: 0x2453e0e0  addiu       $s3, $v0, -0x1F20
    ctx->pc = 0x15a96cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959328));
    // 0x15a970: 0x2476e11c  addiu       $s6, $v1, -0x1EE4
    ctx->pc = 0x15a970u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959388));
    // 0x15a974: 0x2492e198  addiu       $s2, $a0, -0x1E68
    ctx->pc = 0x15a974u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959512));
    // 0x15a978: 0x24b5e120  addiu       $s5, $a1, -0x1EE0
    ctx->pc = 0x15a978u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959392));
    // 0x15a97c: 0x24d1e0b8  addiu       $s1, $a2, -0x1F48
    ctx->pc = 0x15a97cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959288));
    // 0x15a980: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x15a980u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a984: 0x0  nop
    ctx->pc = 0x15a984u;
    // NOP
label_15a988:
    // 0x15a988: 0xde620000  ld          $v0, 0x0($s3)
    ctx->pc = 0x15a988u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x15a98c: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x15a98cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x15a990: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x15a990u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
    // 0x15a994: 0xc056b92  jal         func_15AE48
    ctx->pc = 0x15A994u;
    SET_GPR_U32(ctx, 31, 0x15A99Cu);
    ctx->pc = 0x15A998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A994u;
    // 0x15a998: 0x8ec40000  lw          $a0, 0x0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE48u, 0x15A994u, 0x15A99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A99Cu;
label_15a99c:
    // 0x15a99c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x15a99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x15a9a0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A9A0u;
    {
        const bool branch_taken_0x15a9a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15a9a0) {
            ctx->pc = 0x15A9B0u;
            goto label_15a9b0;
        }
    }
    ctx->pc = 0x15A9A8u;
    // 0x15a9a8: 0xc057090  jal         func_15C240
    ctx->pc = 0x15A9A8u;
    SET_GPR_U32(ctx, 31, 0x15A9B0u);
    ctx->pc = 0x15C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C240u, 0x15A9A8u, 0x15A9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A9B0u;
label_15a9b0:
    // 0x15a9b0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x15a9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x15a9b4: 0xc056ca0  jal         func_15B280
    ctx->pc = 0x15A9B4u;
    SET_GPR_U32(ctx, 31, 0x15A9BCu);
    ctx->pc = 0x15A9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A9B4u;
    // 0x15a9b8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B280u, 0x15A9B4u, 0x15A9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A9BCu;
label_15a9bc:
    // 0x15a9bc: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A9BCu;
    {
        const bool branch_taken_0x15a9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x15a9bc) {
            ctx->pc = 0x15A9CCu;
            goto label_15a9cc;
        }
    }
    ctx->pc = 0x15A9C4u;
    // 0x15a9c4: 0xc056b92  jal         func_15AE48
    ctx->pc = 0x15A9C4u;
    SET_GPR_U32(ctx, 31, 0x15A9CCu);
    ctx->pc = 0x15A9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A9C4u;
    // 0x15a9c8: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE48u, 0x15A9C4u, 0x15A9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A9CCu;
label_15a9cc:
    // 0x15a9cc: 0xc056f24  jal         func_15BC90
    ctx->pc = 0x15A9CCu;
    SET_GPR_U32(ctx, 31, 0x15A9D4u);
    ctx->pc = 0x15BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BC90u, 0x15A9CCu, 0x15A9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A9D4u;
label_15a9d4:
    // 0x15a9d4: 0xc05d502  jal         func_175408
    ctx->pc = 0x15A9D4u;
    SET_GPR_U32(ctx, 31, 0x15A9DCu);
    ctx->pc = 0x15A9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A9D4u;
    // 0x15a9d8: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175408u, 0x15A9D4u, 0x15A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A9DCu;
label_15a9dc:
    // 0x15a9dc: 0xc056b72  jal         func_15ADC8
    ctx->pc = 0x15A9DCu;
    SET_GPR_U32(ctx, 31, 0x15A9E4u);
    ctx->pc = 0x15A9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A9DCu;
    // 0x15a9e0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADC8u, 0x15A9DCu, 0x15A9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A9E4u;
label_15a9e4:
    // 0x15a9e4: 0xde820000  ld          $v0, 0x0($s4)
    ctx->pc = 0x15a9e4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x15a9e8: 0x1040ffe7  beqz        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x15A9E8u;
    {
        const bool branch_taken_0x15a9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A9E8u;
        // 0x15a9ec: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a9e8) {
            ctx->pc = 0x15A988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a988;
        }
    }
    ctx->pc = 0x15A9F0u;
label_15a9f0:
    // 0x15a9f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a9f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a9f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a9f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a9f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15a9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15a9fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a9fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15aa00: 0x2442e150  addiu       $v0, $v0, -0x1EB0
    ctx->pc = 0x15aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959440));
    // 0x15aa04: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15aa04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15aa08: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15aa08u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15aa0c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15aa0cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15aa10: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x15aa10u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15aa14: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15aa14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15aa18: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x15aa18u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x15aa1c: 0x8041468  j           func_1051A0
    ctx->pc = 0x15AA1Cu;
    ctx->pc = 0x15AA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AA1Cu;
    // 0x15aa20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051A0u;
    sub_001051A0_0x1051a0(rdram, ctx, runtime); return;
    ctx->pc = 0x15AA24u;
    // 0x15aa24: 0x0  nop
    ctx->pc = 0x15aa24u;
    // NOP
    ctx->pc = 0x15aa28u;
}
