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

// Function: sub_00285E00
// Address: 0x285e00 - 0x286200
void sub_00285E00_0x285e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00285E00_0x285e00");
#endif

    switch (ctx->pc) {
        case 0x285e28u: goto label_285e28;
        case 0x285e40u: goto label_285e40;
        case 0x285e78u: goto label_285e78;
        case 0x285ea8u: goto label_285ea8;
        case 0x285ec4u: goto label_285ec4;
        case 0x285eccu: goto label_285ecc;
        case 0x285eecu: goto label_285eec;
        case 0x285f08u: goto label_285f08;
        case 0x285f34u: goto label_285f34;
        case 0x285f3cu: goto label_285f3c;
        case 0x285f44u: goto label_285f44;
        case 0x285fa8u: goto label_285fa8;
        case 0x285fe0u: goto label_285fe0;
        case 0x286000u: goto label_286000;
        case 0x286008u: goto label_286008;
        case 0x286010u: goto label_286010;
        case 0x286038u: goto label_286038;
        case 0x286070u: goto label_286070;
        case 0x286080u: goto label_286080;
        case 0x286088u: goto label_286088;
        case 0x286090u: goto label_286090;
        case 0x28612cu: goto label_28612c;
        case 0x28614cu: goto label_28614c;
        case 0x286164u: goto label_286164;
        case 0x28617cu: goto label_28617c;
        case 0x286194u: goto label_286194;
        case 0x2861a0u: goto label_2861a0;
        case 0x2861b0u: goto label_2861b0;
        case 0x2861d8u: goto label_2861d8;
        case 0x2861e0u: goto label_2861e0;
        default: break;
    }

    ctx->pc = 0x285e00u;

label_285e00:
    // 0x285e00: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x285e00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x285e04: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x285e04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x285e08: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x285E08u;
    {
        const bool branch_taken_0x285e08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285e08) {
            ctx->pc = 0x285F70u;
            goto label_285f70;
        }
    }
    ctx->pc = 0x285E10u;
    // 0x285e10: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x285e10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x285e14: 0x24e71d30  addiu       $a3, $a3, 0x1D30
    ctx->pc = 0x285e14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7472));
    // 0x285e18: 0x14e00003  bnez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x285E18u;
    {
        const bool branch_taken_0x285e18 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x285e18) {
            ctx->pc = 0x285E28u;
            goto label_285e28;
        }
    }
    ctx->pc = 0x285E20u;
    // 0x285e20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x285E20u;
    {
        const bool branch_taken_0x285e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285E20u;
        // 0x285e24: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285e20) {
            ctx->pc = 0x285E2Cu;
            goto label_285e2c;
        }
    }
    ctx->pc = 0x285E28u;
label_285e28:
    // 0x285e28: 0x90e80000  lbu         $t0, 0x0($a3)
    ctx->pc = 0x285e28u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_285e2c:
    // 0x285e2c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x285e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285e30: 0x11070003  beq         $t0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x285E30u;
    {
        const bool branch_taken_0x285e30 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        if (branch_taken_0x285e30) {
            ctx->pc = 0x285E40u;
            goto label_285e40;
        }
    }
    ctx->pc = 0x285E38u;
    // 0x285e38: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x285E38u;
    {
        const bool branch_taken_0x285e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285E38u;
        // 0x285e3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285e38) {
            ctx->pc = 0x285E78u;
            goto label_285e78;
        }
    }
    ctx->pc = 0x285E40u;
label_285e40:
    // 0x285e40: 0x4800020  bltz        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x285E40u;
    {
        const bool branch_taken_0x285e40 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x285e40) {
            ctx->pc = 0x285EC4u;
            goto label_285ec4;
        }
    }
    ctx->pc = 0x285E48u;
    // 0x285e48: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x285e48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x285e4c: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x285E4Cu;
    {
        const bool branch_taken_0x285e4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285e4c) {
            ctx->pc = 0x285EC4u;
            goto label_285ec4;
        }
    }
    ctx->pc = 0x285E54u;
    // 0x285e54: 0x44080  sll         $t0, $a0, 2
    ctx->pc = 0x285e54u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285e58: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x285e58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x285e5c: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x285e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x285e60: 0x24e71d30  addiu       $a3, $a3, 0x1D30
    ctx->pc = 0x285e60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7472));
    // 0x285e64: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x285e64u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x285e68: 0x1044023  subu        $t0, $t0, $a0
    ctx->pc = 0x285e68u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x285e6c: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x285e6cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x285e70: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x285e70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x285e74: 0x24e70006  addiu       $a3, $a3, 0x6
    ctx->pc = 0x285e74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
label_285e78:
    // 0x285e78: 0x10e00014  beqz        $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x285E78u;
    {
        const bool branch_taken_0x285e78 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x285e78) {
            ctx->pc = 0x285ECCu;
            goto label_285ecc;
        }
    }
    ctx->pc = 0x285E80u;
    // 0x285e80: 0x28a10007  slti        $at, $a1, 0x7
    ctx->pc = 0x285e80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x285e84: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x285E84u;
    {
        const bool branch_taken_0x285e84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285e84) {
            ctx->pc = 0x285F3Cu;
            goto label_285f3c;
        }
    }
    ctx->pc = 0x285E8Cu;
    // 0x285e8c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x285e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x285e90: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x285e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x285e94: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x285e94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x285e98: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x285e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x285e9c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x285e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x285ea0: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x285ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x285ea4: 0x24850002  addiu       $a1, $a0, 0x2
    ctx->pc = 0x285ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
label_285ea8:
    // 0x285ea8: 0x10a00031  beqz        $a1, . + 4 + (0x31 << 2)
    ctx->pc = 0x285EA8u;
    {
        const bool branch_taken_0x285ea8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x285ea8) {
            ctx->pc = 0x285F70u;
            goto label_285f70;
        }
    }
    ctx->pc = 0x285EB0u;
    // 0x285eb0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x285eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285eb4: 0x14640023  bne         $v1, $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x285EB4u;
    {
        const bool branch_taken_0x285eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x285EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285EB4u;
        // 0x285eb8: 0xa0a60000  sb          $a2, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285eb4) {
            ctx->pc = 0x285F44u;
            goto label_285f44;
        }
    }
    ctx->pc = 0x285EBCu;
    // 0x285ebc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x285EBCu;
    {
        const bool branch_taken_0x285ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x285ebc) {
            ctx->pc = 0x285F70u;
            goto label_285f70;
        }
    }
    ctx->pc = 0x285EC4u;
label_285ec4:
    // 0x285ec4: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x285EC4u;
    {
        const bool branch_taken_0x285ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285EC4u;
        // 0x285ec8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ec4) {
            ctx->pc = 0x285E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285e78;
        }
    }
    ctx->pc = 0x285ECCu;
label_285ecc:
    // 0x285ecc: 0x14a00019  bnez        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x285ECCu;
    {
        const bool branch_taken_0x285ecc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x285ecc) {
            ctx->pc = 0x285F34u;
            goto label_285f34;
        }
    }
    ctx->pc = 0x285ED4u;
    // 0x285ed4: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x285ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x285ed8: 0x24a51d30  addiu       $a1, $a1, 0x1D30
    ctx->pc = 0x285ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7472));
    // 0x285edc: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x285EDCu;
    {
        const bool branch_taken_0x285edc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x285edc) {
            ctx->pc = 0x285EECu;
            goto label_285eec;
        }
    }
    ctx->pc = 0x285EE4u;
    // 0x285ee4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x285EE4u;
    {
        const bool branch_taken_0x285ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285EE4u;
        // 0x285ee8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ee4) {
            ctx->pc = 0x285EF0u;
            goto label_285ef0;
        }
    }
    ctx->pc = 0x285EECu;
label_285eec:
    // 0x285eec: 0x90a70000  lbu         $a3, 0x0($a1)
    ctx->pc = 0x285eecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_285ef0:
    // 0x285ef0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x285ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285ef4: 0x14e50004  bne         $a3, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x285EF4u;
    {
        const bool branch_taken_0x285ef4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x285ef4) {
            ctx->pc = 0x285F08u;
            goto label_285f08;
        }
    }
    ctx->pc = 0x285EFCu;
    // 0x285efc: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x285efcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x285f00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x285F00u;
    {
        const bool branch_taken_0x285f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285F00u;
        // 0x285f04: 0x24e71d36  addiu       $a3, $a3, 0x1D36 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7478));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285f00) {
            ctx->pc = 0x285F0Cu;
            goto label_285f0c;
        }
    }
    ctx->pc = 0x285F08u;
label_285f08:
    // 0x285f08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x285f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_285f0c:
    // 0x285f0c: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x285F0Cu;
    {
        const bool branch_taken_0x285f0c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x285f0c) {
            ctx->pc = 0x285F34u;
            goto label_285f34;
        }
    }
    ctx->pc = 0x285F14u;
    // 0x285f14: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x285f14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285f18: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x285f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x285f1c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x285f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x285f20: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x285f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x285f24: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x285f24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x285f28: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x285f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x285f2c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x285F2Cu;
    {
        const bool branch_taken_0x285f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285F2Cu;
        // 0x285f30: 0x24850008  addiu       $a1, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285f2c) {
            ctx->pc = 0x285EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285ea8;
        }
    }
    ctx->pc = 0x285F34u;
label_285f34:
    // 0x285f34: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x285F34u;
    {
        const bool branch_taken_0x285f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285F34u;
        // 0x285f38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285f34) {
            ctx->pc = 0x285EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285ea8;
        }
    }
    ctx->pc = 0x285F3Cu;
label_285f3c:
    // 0x285f3c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x285F3Cu;
    {
        const bool branch_taken_0x285f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285F3Cu;
        // 0x285f40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285f3c) {
            ctx->pc = 0x285EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285ea8;
        }
    }
    ctx->pc = 0x285F44u;
label_285f44:
    // 0x285f44: 0xa0a00001  sb          $zero, 0x1($a1)
    ctx->pc = 0x285f44u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x285f48: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x285f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x285f4c: 0xa4a30004  sh          $v1, 0x4($a1)
    ctx->pc = 0x285f4cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x285f50: 0xa4a00006  sh          $zero, 0x6($a1)
    ctx->pc = 0x285f50u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x285f54: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x285f54u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x285f58: 0xa4a0000a  sh          $zero, 0xA($a1)
    ctx->pc = 0x285f58u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x285f5c: 0xa0a0000c  sb          $zero, 0xC($a1)
    ctx->pc = 0x285f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x285f60: 0xa4a3000e  sh          $v1, 0xE($a1)
    ctx->pc = 0x285f60u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x285f64: 0xa4a00010  sh          $zero, 0x10($a1)
    ctx->pc = 0x285f64u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x285f68: 0xa4a30012  sh          $v1, 0x12($a1)
    ctx->pc = 0x285f68u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x285f6c: 0xa4a00014  sh          $zero, 0x14($a1)
    ctx->pc = 0x285f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 20), (uint16_t)GPR_U32(ctx, 0));
label_285f70:
    // 0x285f70: 0x3e00008  jr          $ra
    ctx->pc = 0x285F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285F78u;
    // 0x285f78: 0x0  nop
    ctx->pc = 0x285f78u;
    // NOP
    // 0x285f7c: 0x0  nop
    ctx->pc = 0x285f7cu;
    // NOP
    // 0x285f80: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285f80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285f84: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x285f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x285f88: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x285F88u;
    {
        const bool branch_taken_0x285f88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x285f88) {
            ctx->pc = 0x285F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285F88u;
            // 0x285f8c: 0x90660000  lbu         $a2, 0x0($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285F94u;
            goto label_285f94;
        }
    }
    ctx->pc = 0x285F90u;
    // 0x285f90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x285f90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_285f94:
    // 0x285f94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x285f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285f98: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x285F98u;
    {
        const bool branch_taken_0x285f98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x285f98) {
            ctx->pc = 0x285FA8u;
            goto label_285fa8;
        }
    }
    ctx->pc = 0x285FA0u;
    // 0x285fa0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x285FA0u;
    {
        const bool branch_taken_0x285fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285FA0u;
        // 0x285fa4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285fa0) {
            ctx->pc = 0x285FE0u;
            goto label_285fe0;
        }
    }
    ctx->pc = 0x285FA8u;
label_285fa8:
    // 0x285fa8: 0x4800015  bltz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x285FA8u;
    {
        const bool branch_taken_0x285fa8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x285fa8) {
            ctx->pc = 0x286000u;
            goto label_286000;
        }
    }
    ctx->pc = 0x285FB0u;
    // 0x285fb0: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x285fb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x285fb4: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x285FB4u;
    {
        const bool branch_taken_0x285fb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285fb4) {
            ctx->pc = 0x286000u;
            goto label_286000;
        }
    }
    ctx->pc = 0x285FBCu;
    // 0x285fbc: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x285fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285fc0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285fc4: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x285fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x285fc8: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x285fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x285fcc: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x285fccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x285fd0: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x285fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x285fd4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x285fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285fd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x285fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x285fdc: 0x24630006  addiu       $v1, $v1, 0x6
    ctx->pc = 0x285fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_285fe0:
    // 0x285fe0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x285FE0u;
    {
        const bool branch_taken_0x285fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x285fe0) {
            ctx->pc = 0x286008u;
            goto label_286008;
        }
    }
    ctx->pc = 0x285FE8u;
    // 0x285fe8: 0x28a10008  slti        $at, $a1, 0x8
    ctx->pc = 0x285fe8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x285fec: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x285FECu;
    {
        const bool branch_taken_0x285fec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x285fec) {
            ctx->pc = 0x285FF8u;
            goto label_285ff8;
        }
    }
    ctx->pc = 0x285FF4u;
    // 0x285ff4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x285ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_285ff8:
    // 0x285ff8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x285FF8u;
    {
        const bool branch_taken_0x285ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285FF8u;
        // 0x285ffc: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ff8) {
            ctx->pc = 0x286008u;
            goto label_286008;
        }
    }
    ctx->pc = 0x286000u;
label_286000:
    // 0x286000: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x286000u;
    {
        const bool branch_taken_0x286000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286000u;
        // 0x286004: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286000) {
            ctx->pc = 0x285FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285fe0;
        }
    }
    ctx->pc = 0x286008u;
label_286008:
    // 0x286008: 0x3e00008  jr          $ra
    ctx->pc = 0x286008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286010u;
label_286010:
    // 0x286010: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x286014: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x286014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x286018: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x286018u;
    {
        const bool branch_taken_0x286018 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x286018) {
            ctx->pc = 0x28601Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286018u;
            // 0x28601c: 0x90660000  lbu         $a2, 0x0($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286024u;
            goto label_286024;
        }
    }
    ctx->pc = 0x286020u;
    // 0x286020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x286020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286024:
    // 0x286024: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x286024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286028: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x286028u;
    {
        const bool branch_taken_0x286028 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x286028) {
            ctx->pc = 0x286038u;
            goto label_286038;
        }
    }
    ctx->pc = 0x286030u;
    // 0x286030: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x286030u;
    {
        const bool branch_taken_0x286030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286030u;
        // 0x286034: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286030) {
            ctx->pc = 0x286070u;
            goto label_286070;
        }
    }
    ctx->pc = 0x286038u;
label_286038:
    // 0x286038: 0x4800011  bltz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x286038u;
    {
        const bool branch_taken_0x286038 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x286038) {
            ctx->pc = 0x286080u;
            goto label_286080;
        }
    }
    ctx->pc = 0x286040u;
    // 0x286040: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x286040u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x286044: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x286044u;
    {
        const bool branch_taken_0x286044 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x286044) {
            ctx->pc = 0x286080u;
            goto label_286080;
        }
    }
    ctx->pc = 0x28604Cu;
    // 0x28604c: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x28604cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x286050: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x286054: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x286054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x286058: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x286058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x28605c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x28605cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x286060: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x286060u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x286064: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x286064u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x286068: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x286068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28606c: 0x24630006  addiu       $v1, $v1, 0x6
    ctx->pc = 0x28606cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_286070:
    // 0x286070: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x286070u;
    {
        const bool branch_taken_0x286070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286070) {
            ctx->pc = 0x286088u;
            goto label_286088;
        }
    }
    ctx->pc = 0x286078u;
    // 0x286078: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x286078u;
    {
        const bool branch_taken_0x286078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286078u;
        // 0x28607c: 0xa0650001  sb          $a1, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286078) {
            ctx->pc = 0x286088u;
            goto label_286088;
        }
    }
    ctx->pc = 0x286080u;
label_286080:
    // 0x286080: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x286080u;
    {
        const bool branch_taken_0x286080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286080u;
        // 0x286084: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286080) {
            ctx->pc = 0x286070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_286070;
        }
    }
    ctx->pc = 0x286088u;
label_286088:
    // 0x286088: 0x3e00008  jr          $ra
    ctx->pc = 0x286088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286090u;
label_286090:
    // 0x286090: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x286094: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x286094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x286098: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x286098u;
    {
        const bool branch_taken_0x286098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286098) {
            ctx->pc = 0x2860BCu;
            goto label_2860bc;
        }
    }
    ctx->pc = 0x2860A0u;
    // 0x2860a0: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2860A0u;
    {
        const bool branch_taken_0x2860a0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2860a0) {
            ctx->pc = 0x2860BCu;
            goto label_2860bc;
        }
    }
    ctx->pc = 0x2860A8u;
    // 0x2860a8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2860a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2860ac: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2860ACu;
    {
        const bool branch_taken_0x2860ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2860ac) {
            ctx->pc = 0x2860BCu;
            goto label_2860bc;
        }
    }
    ctx->pc = 0x2860B4u;
    // 0x2860b4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2860b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2860b8: 0xa0650140  sb          $a1, 0x140($v1)
    ctx->pc = 0x2860b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 320), (uint8_t)GPR_U32(ctx, 5));
label_2860bc:
    // 0x2860bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2860BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2860BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2860C4u;
    // 0x2860c4: 0x0  nop
    ctx->pc = 0x2860c4u;
    // NOP
    // 0x2860c8: 0x0  nop
    ctx->pc = 0x2860c8u;
    // NOP
    // 0x2860cc: 0x0  nop
    ctx->pc = 0x2860ccu;
    // NOP
    // 0x2860d0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2860d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2860d4: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x2860d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x2860d8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2860D8u;
    {
        const bool branch_taken_0x2860d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2860d8) {
            ctx->pc = 0x2860FCu;
            goto label_2860fc;
        }
    }
    ctx->pc = 0x2860E0u;
    // 0x2860e0: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2860E0u;
    {
        const bool branch_taken_0x2860e0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2860e0) {
            ctx->pc = 0x2860FCu;
            goto label_2860fc;
        }
    }
    ctx->pc = 0x2860E8u;
    // 0x2860e8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2860e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2860ec: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2860ECu;
    {
        const bool branch_taken_0x2860ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2860ec) {
            ctx->pc = 0x2860FCu;
            goto label_2860fc;
        }
    }
    ctx->pc = 0x2860F4u;
    // 0x2860f4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2860f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2860f8: 0xa065013e  sb          $a1, 0x13E($v1)
    ctx->pc = 0x2860f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 318), (uint8_t)GPR_U32(ctx, 5));
label_2860fc:
    // 0x2860fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2860FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2860FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286104u;
    // 0x286104: 0x0  nop
    ctx->pc = 0x286104u;
    // NOP
    // 0x286108: 0x0  nop
    ctx->pc = 0x286108u;
    // NOP
    // 0x28610c: 0x0  nop
    ctx->pc = 0x28610cu;
    // NOP
    // 0x286110: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x286110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x286114: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x286114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x286118: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x286118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x28611c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28611cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x286120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x286120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x286124: 0xc0a1938  jal         func_2864E0
    ctx->pc = 0x286124u;
    SET_GPR_U32(ctx, 31, 0x28612Cu);
    ctx->pc = 0x286128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286124u;
    // 0x286128: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2864E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2864E0u, 0x286124u, 0x28612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28612Cu;
label_28612c:
    // 0x28612c: 0x3c100058  lui         $s0, 0x58
    ctx->pc = 0x28612cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x286130: 0x26101d30  addiu       $s0, $s0, 0x1D30
    ctx->pc = 0x286130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7472));
    // 0x286134: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x286134u;
    {
        const bool branch_taken_0x286134 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x286134) {
            ctx->pc = 0x2861E0u;
            goto label_2861e0;
        }
    }
    ctx->pc = 0x28613Cu;
    // 0x28613c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28613cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286140: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x286140u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286144: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x286144u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x286148: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x286148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_28614c:
    // 0x28614c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28614cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x286150: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x286154: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x286154u;
    {
        const bool branch_taken_0x286154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286154) {
            ctx->pc = 0x286164u;
            goto label_286164;
        }
    }
    ctx->pc = 0x28615Cu;
    // 0x28615c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28615Cu;
    {
        const bool branch_taken_0x28615c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28615Cu;
        // 0x286160: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28615c) {
            ctx->pc = 0x286168u;
            goto label_286168;
        }
    }
    ctx->pc = 0x286164u;
label_286164:
    // 0x286164: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x286164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_286168:
    // 0x286168: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x286168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28616c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28616Cu;
    {
        const bool branch_taken_0x28616c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28616c) {
            ctx->pc = 0x28617Cu;
            goto label_28617c;
        }
    }
    ctx->pc = 0x286174u;
    // 0x286174: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x286174u;
    {
        const bool branch_taken_0x286174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286174u;
        // 0x286178: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286174) {
            ctx->pc = 0x286194u;
            goto label_286194;
        }
    }
    ctx->pc = 0x28617Cu;
label_28617c:
    // 0x28617c: 0x6600016  bltz        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x28617Cu;
    {
        const bool branch_taken_0x28617c = (GPR_S64(ctx, 19) < 0);
        if (branch_taken_0x28617c) {
            ctx->pc = 0x2861D8u;
            goto label_2861d8;
        }
    }
    ctx->pc = 0x286184u;
    // 0x286184: 0x2a610002  slti        $at, $s3, 0x2
    ctx->pc = 0x286184u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x286188: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x286188u;
    {
        const bool branch_taken_0x286188 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x286188) {
            ctx->pc = 0x2861D8u;
            goto label_2861d8;
        }
    }
    ctx->pc = 0x286190u;
    // 0x286190: 0x26230006  addiu       $v1, $s1, 0x6
    ctx->pc = 0x286190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
label_286194:
    // 0x286194: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x286194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x286198: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x286198u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28619c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x28619cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_2861a0:
    // 0x2861a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2861a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2861a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2861a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2861a8: 0xc0a1780  jal         func_285E00
    ctx->pc = 0x2861A8u;
    SET_GPR_U32(ctx, 31, 0x2861B0u);
    ctx->pc = 0x2861ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2861A8u;
    // 0x2861ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285E00u;
    goto label_285e00;
    ctx->pc = 0x2861B0u;
label_2861b0:
    // 0x2861b0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2861b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2861b4: 0x2a430007  slti        $v1, $s2, 0x7
    ctx->pc = 0x2861b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2861b8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2861B8u;
    {
        const bool branch_taken_0x2861b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2861b8) {
            ctx->pc = 0x2861A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2861a0;
        }
    }
    ctx->pc = 0x2861C0u;
    // 0x2861c0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2861c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2861c4: 0x2a630002  slti        $v1, $s3, 0x2
    ctx->pc = 0x2861c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2861c8: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2861C8u;
    {
        const bool branch_taken_0x2861c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2861CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2861C8u;
        // 0x2861cc: 0x2631009c  addiu       $s1, $s1, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2861c8) {
            ctx->pc = 0x28614Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28614c;
        }
    }
    ctx->pc = 0x2861D0u;
    // 0x2861d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2861D0u;
    {
        const bool branch_taken_0x2861d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2861D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2861D0u;
        // 0x2861d4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2861d0) {
            ctx->pc = 0x2861E4u;
            goto label_2861e4;
        }
    }
    ctx->pc = 0x2861D8u;
label_2861d8:
    // 0x2861d8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2861D8u;
    {
        const bool branch_taken_0x2861d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2861DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2861D8u;
        // 0x2861dc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2861d8) {
            ctx->pc = 0x286194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_286194;
        }
    }
    ctx->pc = 0x2861E0u;
label_2861e0:
    // 0x2861e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2861e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2861e4:
    // 0x2861e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2861e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2861e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2861e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2861ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2861ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2861f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2861f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2861f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2861F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2861F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2861F4u;
        // 0x2861f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2861F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2861FCu;
    // 0x2861fc: 0x0  nop
    ctx->pc = 0x2861fcu;
    // NOP
    ctx->pc = 0x286200u;
}
