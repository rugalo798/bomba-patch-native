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

// Function: sub_002EF940
// Address: 0x2ef940 - 0x2efe60
void sub_002EF940_0x2ef940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EF940_0x2ef940");
#endif

    switch (ctx->pc) {
        case 0x2ef978u: goto label_2ef978;
        case 0x2ef9f4u: goto label_2ef9f4;
        case 0x2efa30u: goto label_2efa30;
        case 0x2efa6cu: goto label_2efa6c;
        case 0x2efadcu: goto label_2efadc;
        case 0x2efb2cu: goto label_2efb2c;
        case 0x2efba4u: goto label_2efba4;
        case 0x2efc18u: goto label_2efc18;
        case 0x2efc48u: goto label_2efc48;
        case 0x2efc50u: goto label_2efc50;
        case 0x2efd70u: goto label_2efd70;
        case 0x2efdbcu: goto label_2efdbc;
        case 0x2efdd8u: goto label_2efdd8;
        case 0x2efe34u: goto label_2efe34;
        default: break;
    }

    ctx->pc = 0x2ef940u;

    // 0x2ef940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ef940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ef944: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2ef944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2ef948: 0x443823  subu        $a3, $v0, $a0
    ctx->pc = 0x2ef948u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ef94c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ef94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ef950: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2ef950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2ef954: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ef954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ef958: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ef958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ef95c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x2ef95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2ef960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ef960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ef964: 0x244262f0  addiu       $v0, $v0, 0x62F0
    ctx->pc = 0x2ef964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25328));
    // 0x2ef968: 0x390c0  sll         $s2, $v1, 3
    ctx->pc = 0x2ef968u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2ef96c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ef96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ef970: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x2ef970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2ef974: 0x523821  addu        $a3, $v0, $s2
    ctx->pc = 0x2ef974u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2ef978:
    // 0x2ef978: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2ef978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2ef97c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2ef97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2ef980: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ef980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2ef984: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x2ef984u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x2ef988: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x2ef988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x2ef98c: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x2ef98cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x2ef990: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2EF990u;
    {
        const bool branch_taken_0x2ef990 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2EF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF990u;
        // 0x2ef994: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef990) {
            ctx->pc = 0x2EF978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef978;
        }
    }
    ctx->pc = 0x2EF998u;
    // 0x2ef998: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ef998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ef99c: 0x244263cc  addiu       $v0, $v0, 0x63CC
    ctx->pc = 0x2ef99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25548));
    // 0x2ef9a0: 0x523821  addu        $a3, $v0, $s2
    ctx->pc = 0x2ef9a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2ef9a4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2ef9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2ef9a8: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x2ef9a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ef9ac: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x2ef9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x2ef9b0: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x2ef9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x2ef9b4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2ef9b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ef9b8: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x2ef9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2ef9bc: 0x0  nop
    ctx->pc = 0x2ef9bcu;
    // NOP
    // 0x2ef9c0: 0x2010  mfhi        $a0
    ctx->pc = 0x2ef9c0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2ef9c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ef9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ef9c8: 0x244263f4  addiu       $v0, $v0, 0x63F4
    ctx->pc = 0x2ef9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25588));
    // 0x2ef9cc: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x2ef9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2ef9d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ef9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ef9d4: 0x244262f8  addiu       $v0, $v0, 0x62F8
    ctx->pc = 0x2ef9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25336));
    // 0x2ef9d8: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x2ef9d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2ef9dc: 0x41143  sra         $v0, $a0, 5
    ctx->pc = 0x2ef9dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 5));
    // 0x2ef9e0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2ef9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2ef9e4: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x2ef9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x2ef9e8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2ef9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2ef9ec: 0xc091d2c  jal         func_2474B0
    ctx->pc = 0x2EF9ECu;
    SET_GPR_U32(ctx, 31, 0x2EF9F4u);
    ctx->pc = 0x2EF9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF9ECu;
    // 0x2ef9f0: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474B0u, 0x2EF9ECu, 0x2EF9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF9F4u;
label_2ef9f4:
    // 0x2ef9f4: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x2ef9f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ef9f8: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x2ef9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x2ef9fc: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x2ef9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x2efa00: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2efa00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2efa04: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x2efa04u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2efa08: 0x0  nop
    ctx->pc = 0x2efa08u;
    // NOP
    // 0x2efa0c: 0x1810  mfhi        $v1
    ctx->pc = 0x2efa0cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2efa10: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2efa10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2efa14: 0x244262fc  addiu       $v0, $v0, 0x62FC
    ctx->pc = 0x2efa14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25340));
    // 0x2efa18: 0x528821  addu        $s1, $v0, $s2
    ctx->pc = 0x2efa18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2efa1c: 0x31183  sra         $v0, $v1, 6
    ctx->pc = 0x2efa1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
    // 0x2efa20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2efa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2efa24: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2efa24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2efa28: 0xc091d2c  jal         func_2474B0
    ctx->pc = 0x2EFA28u;
    SET_GPR_U32(ctx, 31, 0x2EFA30u);
    ctx->pc = 0x2EFA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EFA28u;
    // 0x2efa2c: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474B0u, 0x2EFA28u, 0x2EFA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EFA30u;
label_2efa30:
    // 0x2efa30: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x2efa30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2efa34: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x2efa34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x2efa38: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x2efa38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x2efa3c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2efa3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2efa40: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x2efa40u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2efa44: 0x0  nop
    ctx->pc = 0x2efa44u;
    // NOP
    // 0x2efa48: 0x1810  mfhi        $v1
    ctx->pc = 0x2efa48u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2efa4c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2efa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2efa50: 0x24426300  addiu       $v0, $v0, 0x6300
    ctx->pc = 0x2efa50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25344));
    // 0x2efa54: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x2efa54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2efa58: 0x31183  sra         $v0, $v1, 6
    ctx->pc = 0x2efa58u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
    // 0x2efa5c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2efa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2efa60: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2efa60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2efa64: 0xc091d2c  jal         func_2474B0
    ctx->pc = 0x2EFA64u;
    SET_GPR_U32(ctx, 31, 0x2EFA6Cu);
    ctx->pc = 0x2EFA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EFA64u;
    // 0x2efa68: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474B0u, 0x2EFA64u, 0x2EFA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EFA6Cu;
label_2efa6c:
    // 0x2efa6c: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x2efa6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2efa70: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x2efa70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x2efa74: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x2efa74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x2efa78: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2efa78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2efa7c: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x2efa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2efa80: 0x0  nop
    ctx->pc = 0x2efa80u;
    // NOP
    // 0x2efa84: 0x1810  mfhi        $v1
    ctx->pc = 0x2efa84u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2efa88: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2efa88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2efa8c: 0x24426304  addiu       $v0, $v0, 0x6304
    ctx->pc = 0x2efa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25348));
    // 0x2efa90: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x2efa90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2efa94: 0x31183  sra         $v0, $v1, 6
    ctx->pc = 0x2efa94u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
    // 0x2efa98: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2efa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2efa9c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2efa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2efaa0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2efaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2efaa4: 0x1c4000c5  bgtz        $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x2EFAA4u;
    {
        const bool branch_taken_0x2efaa4 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2efaa4) {
            ctx->pc = 0x2EFDBCu;
            goto label_2efdbc;
        }
    }
    ctx->pc = 0x2EFAACu;
    // 0x2efaac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2efaacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2efab0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2efab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2efab4: 0x24636430  addiu       $v1, $v1, 0x6430
    ctx->pc = 0x2efab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25648));
    // 0x2efab8: 0x24426438  addiu       $v0, $v0, 0x6438
    ctx->pc = 0x2efab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25656));
    // 0x2efabc: 0x728021  addu        $s0, $v1, $s2
    ctx->pc = 0x2efabcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2efac0: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x2efac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2efac4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2efac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2efac8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2efac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2efacc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2efaccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2efad0: 0x24426440  addiu       $v0, $v0, 0x6440
    ctx->pc = 0x2efad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25664));
    // 0x2efad4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2efad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2efad8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2efad8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2efadc:
    // 0x2efadc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2efadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2efae0: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x2efae0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2efae4: 0x24426434  addiu       $v0, $v0, 0x6434
    ctx->pc = 0x2efae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25652));
    // 0x2efae8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2efae8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2efaec: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x2efaecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2efaf0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2efaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2efaf4: 0x244263fc  addiu       $v0, $v0, 0x63FC
    ctx->pc = 0x2efaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25596));
    // 0x2efaf8: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x2efaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2efafc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2efafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2efb00: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x2efb00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x2efb04: 0x24426400  addiu       $v0, $v0, 0x6400
    ctx->pc = 0x2efb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25600));
    // 0x2efb08: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2efb08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2efb0c: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x2efb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2efb10: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2efb10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2efb14: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2efb14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2efb18: 0x244262b0  addiu       $v0, $v0, 0x62B0
    ctx->pc = 0x2efb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25264));
    // 0x2efb1c: 0x523021  addu        $a2, $v0, $s2
    ctx->pc = 0x2efb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2efb20: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2efb20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2efb24: 0x24c50150  addiu       $a1, $a2, 0x150
    ctx->pc = 0x2efb24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 336));
    // 0x2efb28: 0x24c4014c  addiu       $a0, $a2, 0x14C
    ctx->pc = 0x2efb28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 332));
label_2efb2c:
    // 0x2efb2c: 0x8ce200dc  lw          $v0, 0xDC($a3)
    ctx->pc = 0x2efb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 220)));
    // 0x2efb30: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2EFB30u;
    {
        const bool branch_taken_0x2efb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2efb30) {
            ctx->pc = 0x2EFB68u;
            goto label_2efb68;
        }
    }
    ctx->pc = 0x2EFB38u;
    // 0x2efb38: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2efb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2efb3c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2efb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2efb40: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x2efb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2efb44: 0xac480154  sw          $t0, 0x154($v0)
    ctx->pc = 0x2efb44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 340), GPR_U32(ctx, 8));
    // 0x2efb48: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2efb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2efb4c: 0x8ce200e0  lw          $v0, 0xE0($a3)
    ctx->pc = 0x2efb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 224)));
    // 0x2efb50: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2efb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2efb54: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2efb54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2efb58: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2efb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2efb5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2efb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2efb60: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2efb60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2efb64: 0x0  nop
    ctx->pc = 0x2efb64u;
    // NOP
label_2efb68:
    // 0x2efb68: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2efb68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2efb6c: 0x29020008  slti        $v0, $t0, 0x8
    ctx->pc = 0x2efb6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2efb70: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2EFB70u;
    {
        const bool branch_taken_0x2efb70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EFB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFB70u;
        // 0x2efb74: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efb70) {
            ctx->pc = 0x2EFB2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2efb2c;
        }
    }
    ctx->pc = 0x2EFB78u;
    // 0x2efb78: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2efb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2efb7c: 0x3c0451eb  lui         $a0, 0x51EB
    ctx->pc = 0x2efb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20971 << 16));
    // 0x2efb80: 0x244262b0  addiu       $v0, $v0, 0x62B0
    ctx->pc = 0x2efb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25264));
    // 0x2efb84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2efb84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2efb88: 0x525021  addu        $t2, $v0, $s2
    ctx->pc = 0x2efb88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2efb8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2efb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2efb90: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x2efb90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2efb94: 0x2547011c  addiu       $a3, $t2, 0x11C
    ctx->pc = 0x2efb94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 284));
    // 0x2efb98: 0x2546004c  addiu       $a2, $t2, 0x4C
    ctx->pc = 0x2efb98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), 76));
    // 0x2efb9c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2efb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2efba0: 0x3485851f  ori         $a1, $a0, 0x851F
    ctx->pc = 0x2efba0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34079);
label_2efba4:
    // 0x2efba4: 0xad40019c  sw          $zero, 0x19C($t2)
    ctx->pc = 0x2efba4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 412), GPR_U32(ctx, 0));
    // 0x2efba8: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x2efba8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2efbac: 0x8d24005c  lw          $a0, 0x5C($t1)
    ctx->pc = 0x2efbacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 92)));
    // 0x2efbb0: 0x1642018  mult        $a0, $t3, $a0
    ctx->pc = 0x2efbb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2efbb4: 0xa40018  mult        $zero, $a1, $a0
    ctx->pc = 0x2efbb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2efbb8: 0x46fc2  srl         $t5, $a0, 31
    ctx->pc = 0x2efbb8u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2efbbc: 0x0  nop
    ctx->pc = 0x2efbbcu;
    // NOP
    // 0x2efbc0: 0x2010  mfhi        $a0
    ctx->pc = 0x2efbc0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2efbc4: 0x250c0001  addiu       $t4, $t0, 0x1
    ctx->pc = 0x2efbc4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2efbc8: 0xc082a  slt         $at, $zero, $t4
    ctx->pc = 0x2efbc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x2efbcc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2efbccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2efbd0: 0x42143  sra         $a0, $a0, 5
    ctx->pc = 0x2efbd0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 5));
    // 0x2efbd4: 0x8d2021  addu        $a0, $a0, $t5
    ctx->pc = 0x2efbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x2efbd8: 0x10200071  beqz        $at, . + 4 + (0x71 << 2)
    ctx->pc = 0x2EFBD8u;
    {
        const bool branch_taken_0x2efbd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFBD8u;
        // 0x2efbdc: 0xad440198  sw          $a0, 0x198($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 408), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efbd8) {
            ctx->pc = 0x2EFDA0u;
            goto label_2efda0;
        }
    }
    ctx->pc = 0x2EFBE0u;
    // 0x2efbe0: 0x29810009  slti        $at, $t4, 0x9
    ctx->pc = 0x2efbe0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2efbe4: 0x1420005e  bnez        $at, . + 4 + (0x5E << 2)
    ctx->pc = 0x2EFBE4u;
    {
        const bool branch_taken_0x2efbe4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EFBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFBE4u;
        // 0x2efbe8: 0x2504fff9  addiu       $a0, $t0, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efbe4) {
            ctx->pc = 0x2EFD60u;
            goto label_2efd60;
        }
    }
    ctx->pc = 0x2EFBECu;
    // 0x2efbec: 0x180082a  slt         $at, $t4, $zero
    ctx->pc = 0x2efbecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2efbf0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x2efbf0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2efbf4: 0x1420008f  bnez        $at, . + 4 + (0x8F << 2)
    ctx->pc = 0x2EFBF4u;
    {
        const bool branch_taken_0x2efbf4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EFBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFBF4u;
        // 0x2efbf8: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efbf4) {
            ctx->pc = 0x2EFE34u;
            goto label_2efe34;
        }
    }
    ctx->pc = 0x2EFBFCu;
    // 0x2efbfc: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x2efbfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x2efc00: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x2efc00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x2efc04: 0x181082a  slt         $at, $t4, $at
    ctx->pc = 0x2efc04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2efc08: 0x1020008a  beqz        $at, . + 4 + (0x8A << 2)
    ctx->pc = 0x2EFC08u;
    {
        const bool branch_taken_0x2efc08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2efc08) {
            ctx->pc = 0x2EFE34u;
            goto label_2efe34;
        }
    }
    ctx->pc = 0x2EFC10u;
    // 0x2efc10: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x2EFC10u;
    {
        const bool branch_taken_0x2efc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFC10u;
        // 0x2efc14: 0x60682d  daddu       $t5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efc10) {
            ctx->pc = 0x2EFE34u;
            goto label_2efe34;
        }
    }
    ctx->pc = 0x2EFC18u;
label_2efc18:
    // 0x2efc18: 0x250c0001  addiu       $t4, $t0, 0x1
    ctx->pc = 0x2efc18u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2efc1c: 0x1826024  and         $t4, $t4, $v0
    ctx->pc = 0x2efc1cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 2));
    // 0x2efc20: 0x15800005  bnez        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EFC20u;
    {
        const bool branch_taken_0x2efc20 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EFC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFC20u;
        // 0x2efc24: 0x60682d  daddu       $t5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efc20) {
            ctx->pc = 0x2EFC38u;
            goto label_2efc38;
        }
    }
    ctx->pc = 0x2EFC28u;
    // 0x2efc28: 0x11800003  beqz        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EFC28u;
    {
        const bool branch_taken_0x2efc28 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x2efc28) {
            ctx->pc = 0x2EFC38u;
            goto label_2efc38;
        }
    }
    ctx->pc = 0x2EFC30u;
    // 0x2efc30: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2efc30u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2efc34: 0x0  nop
    ctx->pc = 0x2efc34u;
    // NOP
label_2efc38:
    // 0x2efc38: 0x11a00003  beqz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EFC38u;
    {
        const bool branch_taken_0x2efc38 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x2efc38) {
            ctx->pc = 0x2EFC48u;
            goto label_2efc48;
        }
    }
    ctx->pc = 0x2EFC40u;
    // 0x2efc40: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x2efc40u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2efc44: 0x0  nop
    ctx->pc = 0x2efc44u;
    // NOP
label_2efc48:
    // 0x2efc48: 0x11c00045  beqz        $t6, . + 4 + (0x45 << 2)
    ctx->pc = 0x2EFC48u;
    {
        const bool branch_taken_0x2efc48 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x2efc48) {
            ctx->pc = 0x2EFD60u;
            goto label_2efd60;
        }
    }
    ctx->pc = 0x2EFC50u;
label_2efc50:
    // 0x2efc50: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x2efc50u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2efc54: 0x5810003  bgez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EFC54u;
    {
        const bool branch_taken_0x2efc54 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x2EFC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFC54u;
        // 0x2efc58: 0xc6943  sra         $t5, $t4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efc54) {
            ctx->pc = 0x2EFC64u;
            goto label_2efc64;
        }
    }
    ctx->pc = 0x2EFC5Cu;
    // 0x2efc5c: 0x258c001f  addiu       $t4, $t4, 0x1F
    ctx->pc = 0x2efc5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 31));
    // 0x2efc60: 0xc6943  sra         $t5, $t4, 5
    ctx->pc = 0x2efc60u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
label_2efc64:
    // 0x2efc64: 0x8d4c019c  lw          $t4, 0x19C($t2)
    ctx->pc = 0x2efc64u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 412)));
    // 0x2efc68: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x2efc68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x2efc6c: 0xad4c019c  sw          $t4, 0x19C($t2)
    ctx->pc = 0x2efc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 412), GPR_U32(ctx, 12));
    // 0x2efc70: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x2efc70u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2efc74: 0x5810003  bgez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EFC74u;
    {
        const bool branch_taken_0x2efc74 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x2EFC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFC74u;
        // 0x2efc78: 0xc6943  sra         $t5, $t4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efc74) {
            ctx->pc = 0x2EFC84u;
            goto label_2efc84;
        }
    }
    ctx->pc = 0x2EFC7Cu;
    // 0x2efc7c: 0x258c001f  addiu       $t4, $t4, 0x1F
    ctx->pc = 0x2efc7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 31));
    // 0x2efc80: 0xc6943  sra         $t5, $t4, 5
    ctx->pc = 0x2efc80u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
label_2efc84:
    // 0x2efc84: 0x8d4c019c  lw          $t4, 0x19C($t2)
    ctx->pc = 0x2efc84u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 412)));
    // 0x2efc88: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x2efc88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x2efc8c: 0xad4c019c  sw          $t4, 0x19C($t2)
    ctx->pc = 0x2efc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 412), GPR_U32(ctx, 12));
    // 0x2efc90: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x2efc90u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2efc94: 0x5810003  bgez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EFC94u;
    {
        const bool branch_taken_0x2efc94 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x2EFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFC94u;
        // 0x2efc98: 0xc6943  sra         $t5, $t4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efc94) {
            ctx->pc = 0x2EFCA4u;
            goto label_2efca4;
        }
    }
    ctx->pc = 0x2EFC9Cu;
    // 0x2efc9c: 0x258c001f  addiu       $t4, $t4, 0x1F
    ctx->pc = 0x2efc9cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 31));
    // 0x2efca0: 0xc6943  sra         $t5, $t4, 5
    ctx->pc = 0x2efca0u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
label_2efca4:
    // 0x2efca4: 0x8d4c019c  lw          $t4, 0x19C($t2)
    ctx->pc = 0x2efca4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 412)));
    // 0x2efca8: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x2efca8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x2efcac: 0xad4c019c  sw          $t4, 0x19C($t2)
    ctx->pc = 0x2efcacu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 412), GPR_U32(ctx, 12));
    // 0x2efcb0: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x2efcb0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2efcb4: 0x5810003  bgez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EFCB4u;
    {
        const bool branch_taken_0x2efcb4 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x2EFCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFCB4u;
        // 0x2efcb8: 0xc6943  sra         $t5, $t4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efcb4) {
            ctx->pc = 0x2EFCC4u;
            goto label_2efcc4;
        }
    }
    ctx->pc = 0x2EFCBCu;
    // 0x2efcbc: 0x258c001f  addiu       $t4, $t4, 0x1F
    ctx->pc = 0x2efcbcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 31));
    // 0x2efcc0: 0xc6943  sra         $t5, $t4, 5
    ctx->pc = 0x2efcc0u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
label_2efcc4:
    // 0x2efcc4: 0x8d4c019c  lw          $t4, 0x19C($t2)
    ctx->pc = 0x2efcc4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 412)));
    // 0x2efcc8: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x2efcc8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x2efccc: 0xad4c019c  sw          $t4, 0x19C($t2)
    ctx->pc = 0x2efcccu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 412), GPR_U32(ctx, 12));
    // 0x2efcd0: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x2efcd0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2efcd4: 0x5810003  bgez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EFCD4u;
    {
        const bool branch_taken_0x2efcd4 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x2EFCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFCD4u;
        // 0x2efcd8: 0xc6943  sra         $t5, $t4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efcd4) {
            ctx->pc = 0x2EFCE4u;
            goto label_2efce4;
        }
    }
    ctx->pc = 0x2EFCDCu;
    // 0x2efcdc: 0x258c001f  addiu       $t4, $t4, 0x1F
    ctx->pc = 0x2efcdcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 31));
    // 0x2efce0: 0xc6943  sra         $t5, $t4, 5
    ctx->pc = 0x2efce0u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
label_2efce4:
    // 0x2efce4: 0x8d4c019c  lw          $t4, 0x19C($t2)
    ctx->pc = 0x2efce4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 412)));
    // 0x2efce8: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x2efce8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x2efcec: 0xad4c019c  sw          $t4, 0x19C($t2)
    ctx->pc = 0x2efcecu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 412), GPR_U32(ctx, 12));
    // 0x2efcf0: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x2efcf0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2efcf4: 0x5810003  bgez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EFCF4u;
    {
        const bool branch_taken_0x2efcf4 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x2EFCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFCF4u;
        // 0x2efcf8: 0xc6943  sra         $t5, $t4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efcf4) {
            ctx->pc = 0x2EFD04u;
            goto label_2efd04;
        }
    }
    ctx->pc = 0x2EFCFCu;
    // 0x2efcfc: 0x258c001f  addiu       $t4, $t4, 0x1F
    ctx->pc = 0x2efcfcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 31));
    // 0x2efd00: 0xc6943  sra         $t5, $t4, 5
    ctx->pc = 0x2efd00u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
label_2efd04:
    // 0x2efd04: 0x8d4c019c  lw          $t4, 0x19C($t2)
    ctx->pc = 0x2efd04u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 412)));
    // 0x2efd08: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x2efd08u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x2efd0c: 0xad4c019c  sw          $t4, 0x19C($t2)
    ctx->pc = 0x2efd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 412), GPR_U32(ctx, 12));
    // 0x2efd10: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x2efd10u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2efd14: 0x5810003  bgez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EFD14u;
    {
        const bool branch_taken_0x2efd14 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x2EFD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD14u;
        // 0x2efd18: 0xc6943  sra         $t5, $t4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efd14) {
            ctx->pc = 0x2EFD24u;
            goto label_2efd24;
        }
    }
    ctx->pc = 0x2EFD1Cu;
    // 0x2efd1c: 0x258c001f  addiu       $t4, $t4, 0x1F
    ctx->pc = 0x2efd1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 31));
    // 0x2efd20: 0xc6943  sra         $t5, $t4, 5
    ctx->pc = 0x2efd20u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 5));
label_2efd24:
    // 0x2efd24: 0x8d4c019c  lw          $t4, 0x19C($t2)
    ctx->pc = 0x2efd24u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 412)));
    // 0x2efd28: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x2efd28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x2efd2c: 0xad4c019c  sw          $t4, 0x19C($t2)
    ctx->pc = 0x2efd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 412), GPR_U32(ctx, 12));
    // 0x2efd30: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x2efd30u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2efd34: 0x5810003  bgez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EFD34u;
    {
        const bool branch_taken_0x2efd34 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x2EFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD34u;
        // 0x2efd38: 0xc7143  sra         $t6, $t4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 12), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efd34) {
            ctx->pc = 0x2EFD44u;
            goto label_2efd44;
        }
    }
    ctx->pc = 0x2EFD3Cu;
    // 0x2efd3c: 0x258c001f  addiu       $t4, $t4, 0x1F
    ctx->pc = 0x2efd3cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 31));
    // 0x2efd40: 0xc7143  sra         $t6, $t4, 5
    ctx->pc = 0x2efd40u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 12), 5));
label_2efd44:
    // 0x2efd44: 0x8d4d019c  lw          $t5, 0x19C($t2)
    ctx->pc = 0x2efd44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 412)));
    // 0x2efd48: 0x256b0008  addiu       $t3, $t3, 0x8
    ctx->pc = 0x2efd48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x2efd4c: 0x164602a  slt         $t4, $t3, $a0
    ctx->pc = 0x2efd4cu;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2efd50: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x2efd50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x2efd54: 0x1580ffbe  bnez        $t4, . + 4 + (-0x42 << 2)
    ctx->pc = 0x2EFD54u;
    {
        const bool branch_taken_0x2efd54 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD54u;
        // 0x2efd58: 0xad4d019c  sw          $t5, 0x19C($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 412), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efd54) {
            ctx->pc = 0x2EFC50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2efc50;
        }
    }
    ctx->pc = 0x2EFD5Cu;
    // 0x2efd5c: 0x0  nop
    ctx->pc = 0x2efd5cu;
    // NOP
label_2efd60:
    // 0x2efd60: 0x250e0001  addiu       $t6, $t0, 0x1
    ctx->pc = 0x2efd60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2efd64: 0x16e082a  slt         $at, $t3, $t6
    ctx->pc = 0x2efd64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x2efd68: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2EFD68u;
    {
        const bool branch_taken_0x2efd68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2efd68) {
            ctx->pc = 0x2EFDA0u;
            goto label_2efda0;
        }
    }
    ctx->pc = 0x2EFD70u;
label_2efd70:
    // 0x2efd70: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2efd70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2efd74: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EFD74u;
    {
        const bool branch_taken_0x2efd74 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2EFD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD74u;
        // 0x2efd78: 0x46943  sra         $t5, $a0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 4), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efd74) {
            ctx->pc = 0x2EFD84u;
            goto label_2efd84;
        }
    }
    ctx->pc = 0x2EFD7Cu;
    // 0x2efd7c: 0x2484001f  addiu       $a0, $a0, 0x1F
    ctx->pc = 0x2efd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31));
    // 0x2efd80: 0x46943  sra         $t5, $a0, 5
    ctx->pc = 0x2efd80u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 4), 5));
label_2efd84:
    // 0x2efd84: 0x8d4c019c  lw          $t4, 0x19C($t2)
    ctx->pc = 0x2efd84u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 412)));
    // 0x2efd88: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x2efd88u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x2efd8c: 0x16e202a  slt         $a0, $t3, $t6
    ctx->pc = 0x2efd8cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x2efd90: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x2efd90u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x2efd94: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2EFD94u;
    {
        const bool branch_taken_0x2efd94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EFD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD94u;
        // 0x2efd98: 0xad4c019c  sw          $t4, 0x19C($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 412), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efd94) {
            ctx->pc = 0x2EFD70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2efd70;
        }
    }
    ctx->pc = 0x2EFD9Cu;
    // 0x2efd9c: 0x0  nop
    ctx->pc = 0x2efd9cu;
    // NOP
label_2efda0:
    // 0x2efda0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2efda0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2efda4: 0x29040020  slti        $a0, $t0, 0x20
    ctx->pc = 0x2efda4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2efda8: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x2efda8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x2efdac: 0x1480ff7d  bnez        $a0, . + 4 + (-0x83 << 2)
    ctx->pc = 0x2EFDACu;
    {
        const bool branch_taken_0x2efdac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EFDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFDACu;
        // 0x2efdb0: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efdac) {
            ctx->pc = 0x2EFBA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2efba4;
        }
    }
    ctx->pc = 0x2EFDB4u;
    // 0x2efdb4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2EFDB4u;
    {
        const bool branch_taken_0x2efdb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFDB4u;
        // 0x2efdb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efdb4) {
            ctx->pc = 0x2EFE48u;
            goto label_2efe48;
        }
    }
    ctx->pc = 0x2EFDBCu;
label_2efdbc:
    // 0x2efdbc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2efdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2efdc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2efdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2efdc4: 0x24636430  addiu       $v1, $v1, 0x6430
    ctx->pc = 0x2efdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25648));
    // 0x2efdc8: 0x728021  addu        $s0, $v1, $s2
    ctx->pc = 0x2efdc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2efdcc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2efdccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2efdd0: 0xc091d2c  jal         func_2474B0
    ctx->pc = 0x2EFDD0u;
    SET_GPR_U32(ctx, 31, 0x2EFDD8u);
    ctx->pc = 0x2EFDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EFDD0u;
    // 0x2efdd4: 0x8c910000  lw          $s1, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474B0u, 0x2EFDD0u, 0x2EFDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EFDD8u;
label_2efdd8:
    // 0x2efdd8: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x2efdd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2efddc: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x2efddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x2efde0: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x2efde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x2efde4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2efde4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2efde8: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x2efde8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2efdec: 0x0  nop
    ctx->pc = 0x2efdecu;
    // NOP
    // 0x2efdf0: 0x2010  mfhi        $a0
    ctx->pc = 0x2efdf0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2efdf4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2efdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2efdf8: 0x24426438  addiu       $v0, $v0, 0x6438
    ctx->pc = 0x2efdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25656));
    // 0x2efdfc: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x2efdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x2efe00: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2efe00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2efe04: 0x42183  sra         $a0, $a0, 6
    ctx->pc = 0x2efe04u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 6));
    // 0x2efe08: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2efe08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2efe0c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x2efe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x2efe10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2efe10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2efe14: 0x7062001a  div1        $zero, $v1, $v0
    ctx->pc = 0x2efe14u;
    { int32_t divisor = GPR_S32(ctx, 2); int32_t dividend = GPR_S32(ctx, 3); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x2efe18: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2efe18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2efe1c: 0x0  nop
    ctx->pc = 0x2efe1cu;
    // NOP
    // 0x2efe20: 0x70001812  mflo1       $v1
    ctx->pc = 0x2efe20u;
    SET_GPR_U64(ctx, 3, ctx->lo1);
    // 0x2efe24: 0x24426440  addiu       $v0, $v0, 0x6440
    ctx->pc = 0x2efe24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25664));
    // 0x2efe28: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2efe28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2efe2c: 0x1000ff2b  b           . + 4 + (-0xD5 << 2)
    ctx->pc = 0x2EFE2Cu;
    {
        const bool branch_taken_0x2efe2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFE2Cu;
        // 0x2efe30: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efe2c) {
            ctx->pc = 0x2EFADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2efadc;
        }
    }
    ctx->pc = 0x2EFE34u;
label_2efe34:
    // 0x2efe34: 0x11a0ff84  beqz        $t5, . + 4 + (-0x7C << 2)
    ctx->pc = 0x2EFE34u;
    {
        const bool branch_taken_0x2efe34 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x2efe34) {
            ctx->pc = 0x2EFC48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2efc48;
        }
    }
    ctx->pc = 0x2EFE3Cu;
    // 0x2efe3c: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x2EFE3Cu;
    {
        const bool branch_taken_0x2efe3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2efe3c) {
            ctx->pc = 0x2EFC18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2efc18;
        }
    }
    ctx->pc = 0x2EFE44u;
    // 0x2efe44: 0x0  nop
    ctx->pc = 0x2efe44u;
    // NOP
label_2efe48:
    // 0x2efe48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2efe48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2efe4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2efe4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2efe50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2efe50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2efe54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2efe54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2efe58: 0x3e00008  jr          $ra
    ctx->pc = 0x2EFE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EFE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFE58u;
        // 0x2efe5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EFE60u;
}
